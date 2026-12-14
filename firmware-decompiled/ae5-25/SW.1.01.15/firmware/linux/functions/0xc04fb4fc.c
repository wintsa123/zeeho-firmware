// 功能：ipc_obtain_object_check：按 id 获取 IPC 对象并核对 seq 字段，序列号不匹配返回 -EINVAL，用于 IPC 操作前的对象校验。
// 名称：ipc_obtain_object_check
// 地址：0xc04fb4fc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ipc_obtain_object_check(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = ipc_obtain_object_idr();
  if (uVar1 < 0xfffff001) {
    uVar2 = param_2 & ~((int)param_2 >> 0x20);
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x7fff;
    }
    if (*(int *)(uVar1 + 0x20) != (int)uVar2 >> 0xf) {
      uVar1 = 0xffffffea;
    }
  }
  return uVar1;
}
