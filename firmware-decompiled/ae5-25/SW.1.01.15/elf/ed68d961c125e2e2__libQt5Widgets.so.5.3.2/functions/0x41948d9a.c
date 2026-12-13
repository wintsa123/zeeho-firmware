// 功能：功能未能确认；函数体调用了 FUN_418cd85a、FUN_4194afda。
// 名称：FUN_41948d9a
// 地址：0x41948d9a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41948d9a(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_418cd85a(param_2);
  if (iVar1 == 0) {
    uVar2 = FUN_4194afda(param_1 + 8);
    return uVar2;
  }
  return 0;
}
