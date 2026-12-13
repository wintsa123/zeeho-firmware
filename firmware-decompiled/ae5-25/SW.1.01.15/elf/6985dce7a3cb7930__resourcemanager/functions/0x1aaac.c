// 功能：功能未能确认；函数体调用了 FUN_0001aa78。
// 名称：FUN_0001aaac
// 地址：0x1aaac
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int * FUN_0001aaac(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  if (iVar1 != 0) {
    FUN_0001aa78();
  }
  return param_1;
}
