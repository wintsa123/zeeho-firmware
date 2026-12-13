// 功能：功能未能确认；函数体调用了 FUN_0050dd28、FUN_0054257c。
// 名称：FUN_0054258a
// 地址：0x54258a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_0054258a(void)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_0050dd28();
  if (iVar1 == 0) {
    iVar1 = FUN_0054257c();
    bVar2 = iVar1 != 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
