// 功能：功能未能确认；通过 *param_1 + 0x2c 处的函数指针间接调用。
// 名称：FUN_00021cac
// 地址：0x21cac
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_00021cac(int *param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = (**(code **)(*param_1 + 0x2c))();
  if (iVar1 - 3U < 0x14) {
    uVar2 = ~(0x80021U >> (iVar1 - 3U & 0xff)) & 1;
  }
  else {
    uVar2 = 1;
  }
  return uVar2 ^ 1;
}
