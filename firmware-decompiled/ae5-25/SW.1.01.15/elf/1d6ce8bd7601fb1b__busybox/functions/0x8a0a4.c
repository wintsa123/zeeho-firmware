// 功能：功能未能确认；可见对 coprocessor_load、coprocessor_loadlong 的调用。
// 名称：FUN_0008a0a4
// 地址：0x8a0a4
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008a0a4(int param_1,int param_2)

{
  int iVar1;
  undefined4 in_cr4;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 in_cr15;

  if (param_2 == 0) {
    param_2 = 1;
  }
  if ((DAT_000daf94 & 0x260) != 0) {
    iVar1 = param_1 + 0x28;
    if ((DAT_000daf94 & 0x20) != 0) {
      iVar1 = param_1 + 0x58;
      coprocessor_load(2,in_cr4,param_1 + 0x28);
    }
    if ((DAT_000daf94 & 0x40) != 0) {
      iVar1 = iVar1 + 0x40;
    }
    if ((DAT_000daf94 & 0x200) != 0) {
      coprocessor_loadlong(1,in_cr10,iVar1);
      coprocessor_loadlong(1,in_cr11,iVar1 + 8);
      coprocessor_loadlong(1,in_cr12,iVar1 + 0x10);
      coprocessor_loadlong(1,in_cr13,iVar1 + 0x18);
      coprocessor_loadlong(1,in_cr14,iVar1 + 0x20);
      coprocessor_loadlong(1,in_cr15,iVar1 + 0x28);
    }
  }
  return param_2;
}
