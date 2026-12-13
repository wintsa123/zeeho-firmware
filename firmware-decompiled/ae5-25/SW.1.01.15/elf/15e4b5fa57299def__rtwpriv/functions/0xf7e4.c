// 功能：功能未能确认；函数体调用了 FUN_0000f53c、FUN_0000f790。
// 名称：FUN_0000f7e4
// 地址：0xf7e4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000f7e4(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;

  iVar1 = FUN_0000f53c();
  if (iVar1 == 0) {
    *param_2 = 0;
    return;
  }
  FUN_0000f790(iVar1,0,param_2);
  return;
}
