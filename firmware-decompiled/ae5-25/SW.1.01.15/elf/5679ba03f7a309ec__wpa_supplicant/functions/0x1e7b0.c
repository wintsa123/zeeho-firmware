// 功能：功能未能确认。
// 名称：FUN_0001e7b0
// 地址：0x1e7b0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001e7b0(int *param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  iVar2 = param_1[1];
  param_3[1] = iVar2;
  iVar3 = iVar3 - param_2 / 1000;
  iVar1 = (param_2 % 1000) * 1000;
  if (iVar2 < iVar1) {
    iVar3 = iVar3 + -1;
    param_3[1] = (int)("s.tmp" + iVar2 + 1);
  }
  else {
    *param_3 = iVar3;
  }
  if (iVar2 < iVar1) {
    *param_3 = iVar3;
  }
  param_3[1] = param_3[1] + (param_2 % 1000) * -1000;
  return;
}
