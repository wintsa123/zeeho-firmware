// 功能：功能未能确认；函数体调用了 FUN_00019b54。
// 名称：hwaddr_aton
// 地址：0x19b88
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

int hwaddr_aton(void)

{
  int iVar1;

  iVar1 = FUN_00019b54();
  return -(uint)(iVar1 == 0);
}
