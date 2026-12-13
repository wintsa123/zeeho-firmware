// 功能：功能未能确认；可见对 VectorSignedToFloat 的调用。
// 名称：FUN_41876aaa
// 地址：0x41876aaa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41876aaa(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  undefined4 uVar5;

  iVar3 = param_2[1];
  iVar1 = param_2[2];
  uVar5 = VectorSignedToFloat(*param_2,(byte)(in_fpscr >> 0x16) & 3);
  iVar4 = *param_2;
  *param_1 = uVar5;
  uVar5 = VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  param_1[1] = uVar5;
  iVar2 = param_2[3];
  uVar5 = VectorSignedToFloat((iVar1 - iVar4) + 1,(byte)(in_fpscr >> 0x16) & 3);
  param_1[2] = uVar5;
  uVar5 = VectorSignedToFloat((iVar2 - iVar3) + 1,(byte)(in_fpscr >> 0x16) & 3);
  param_1[3] = uVar5;
  return;
}
