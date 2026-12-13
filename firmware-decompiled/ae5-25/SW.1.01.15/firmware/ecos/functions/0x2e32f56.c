// 功能：功能未能确认；检查 uVar3 与掩码 0xd 按位与的结果是否为零。
// 名称：FUN_ram_02e32f56
// 地址：0x2e32f56
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e32f56(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_gp;

  iVar2 = *(int *)(unaff_gp + -0x1edfc);
  *param_2 = 0xffff0000;
  *param_3 = 0xffff0000;
  *param_4 = 0xffff8000;
  *param_5 = 0xffff0020;
  uVar3 = *(uint *)(unaff_gp + (uint)(iVar2 == 2) * 0x14 + -0x1edf4) >> 4;
  if ((uVar3 & 0xd) == 0) {
    if (param_6 == 0) {
      iVar2 = -25000;
    }
    else {
      iVar2 = 25000;
    }
    if (param_6 == 0) {
      uVar1 = 0xffffffe7;
    }
    else {
      uVar1 = 0x19;
    }
    uVar1 = FUN_ram_02e313a4(param_1 + iVar2,uVar1,param_2,param_3,param_4,param_5);
    return uVar1;
  }
  if ((uVar3 & 0xf) != 1) {
    return 27000000;
  }
  if (param_6 == 0) {
    iVar2 = -25000;
  }
  else {
    iVar2 = 25000;
  }
  uVar1 = FUN_ram_02e310ec(param_1 + iVar2,param_2,param_3,param_4,param_5);
  return uVar1;
}
