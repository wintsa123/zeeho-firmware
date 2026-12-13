// 功能：功能未能确认。
// 名称：list_lInsert
// 地址：0x16f68c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int * list_lInsert(int param_1,int *param_2,int *param_3)

{
  int iVar1;

  if (param_2 == (int *)0x0 || param_3 == (int *)0x0) {
    param_3 = (int *)0x0;
  }
  else {
    iVar1 = *param_2;
    *param_2 = (int)param_3;
    *param_3 = iVar1;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  }
  return param_3;
}
