// 功能：设备 flags 修改的外层封装：保存旧 flags 与 allmulti 状态，执行 __dev_change_flags，成功后调用 __dev_notify_flags 广播差异。
// 名称：dev_change_flags
// 地址：0xc062968c
// 组件：Linux
// 反编译器：Ghidra 12.2

int dev_change_flags(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 0x140);
  uVar1 = *(ushort *)(param_1 + 0x148);
  iVar2 = __dev_change_flags();
  if (-1 < iVar2) {
    __dev_notify_flags(param_1,uVar3,
                       (uint)(*(ushort *)(param_1 + 0x148) ^ uVar1) |
                       uVar3 ^ *(uint *)(param_1 + 0x140),*(uint *)(param_1 + 0x140),param_4);
  }
  return iVar2;
}
