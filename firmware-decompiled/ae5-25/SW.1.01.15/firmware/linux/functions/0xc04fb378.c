// 功能：功能未能确认；可见对 ns_capable 的调用。
// 名称：ipcperms
// 地址：0xc04fb378
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipcperms(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_18;

  uVar2 = (uint)*(ushort *)(param_2 + 0x1c);
  iVar1 = *(int *)(*(int *)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x308) + 0x14);
  uStack_18 = param_4;
  if ((iVar1 == *(int *)(param_2 + 0x14)) || (*(int *)(param_2 + 0xc) == iVar1)) {
    uVar2 = (int)uVar2 >> 6;
  }
  else {
    iVar1 = in_group_p(*(undefined4 *)(param_2 + 0x18));
    if ((iVar1 != 0) || (iVar1 = in_group_p(*(undefined4 *)(param_2 + 0x10)), iVar1 != 0)) {
      uVar2 = (int)uVar2 >> 3;
    }
  }
  if ((((int)param_3 >> 3 | (int)param_3 >> 6 | param_3) & ~uVar2 & 7) == 0) {
    return 0;
  }
  uVar2 = ns_capable(*(undefined4 *)(param_1 + 0xf8),0xf);
  return -((uVar2 ^ 1) & 0xff);
}
