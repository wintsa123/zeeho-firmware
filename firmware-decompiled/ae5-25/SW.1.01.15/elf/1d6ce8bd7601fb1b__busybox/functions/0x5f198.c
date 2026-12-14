// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080ebc、FUN_0009c6cc、FUN_0009d07a、FUN_0009c61e，使用字符串 "/proc/meminfo"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005f198
// 地址：0x5f198
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0005f198(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_50;
  undefined1 auStack_4c [64];

  local_50 = 0;
  uVar1 = FUN_00080ebc("/proc/meminfo");
  do {
    iVar2 = FUN_0009c6cc(auStack_4c,0x3c,uVar1);
    if (iVar2 == 0) break;
    iVar2 = FUN_0009d07a(auStack_4c,"Cached: %lu %*s\n",&local_50);
  } while (iVar2 != 1);
  FUN_0009c61e(uVar1);
  return local_50;
}
