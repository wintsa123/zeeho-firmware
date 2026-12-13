// 功能：功能未能确认；检查 uVar2 与掩码 0x40 按位与的结果是否为零。
// 名称：FUN_00088208
// 地址：0x88208
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00088208(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  piVar3 = *(int **)(param_1 + 0x3c);
  uVar2 = piVar3[7];
  iVar6 = piVar3[8];
  iVar4 = piVar3[9];
  if ((int)(uVar2 << 0x1f) < 0) {
    iVar6 = iVar6 + 8;
  }
  if ((int)(uVar2 << 0x1b) < 0) {
    iVar4 = iVar4 + 8;
  }
  iVar1 = ((int *)*piVar3)[8];
  if ((uVar2 & 0x40) == 0) {
    iVar5 = iVar4;
    iVar4 = iVar6;
  }
  else {
    iVar5 = iVar6;
  }
  if ((uVar2 & 0x80) == 0) {
  }
  else {
    iVar4 = iVar5;
  }
  FUN_000af6ac(piVar3[2] * iVar1 + piVar3[1] + *(int *)*piVar3,iVar1,piVar3[5],piVar3[6],param_2,
               iVar4,iVar5);
  iVar6 = piVar3[1];
  iVar4 = *(int *)(param_1 + 0x78);
  piVar3[1] = iVar6 + 8;
  if (iVar6 + 8 < iVar4 + -7) {
    return;
  }
  piVar3[1] = 0;
  FUN_000881a4(param_1);
  return;
}
