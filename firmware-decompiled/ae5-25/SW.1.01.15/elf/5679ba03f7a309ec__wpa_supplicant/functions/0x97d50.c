// 功能：功能未能确认。
// 名称：FUN_00097d50
// 地址：0x97d50
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00097d50(int *param_1,int *param_2)

{
  int iVar1;

  if ((int *)*param_1 == param_2) {
    *param_1 = *param_2;
  }
  else {
    *(int *)param_2[1] = *param_2;
  }
  iVar1 = *param_2;
  if ((iVar1 != 0) || (iVar1 = *param_1, iVar1 != 0)) {
    *(int *)(iVar1 + 4) = param_2[1];
  }
  return;
}
