// 功能：功能未能确认；可见对 sk_new_null 的调用。
// 名称：FUN_001d7cac
// 地址：0x1d7cac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_001d7cac(undefined4 param_1,int *param_2)

{
  _STACK *p_Var1;
  int iVar2;

  iVar2 = *param_2;
  p_Var1 = sk_new_null();
  *(_STACK **)(iVar2 + 0x18) = p_Var1;
  return p_Var1 != (_STACK *)0x0;
}
