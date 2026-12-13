// 功能：功能未能确认；可见对 test 的调用。
// 名称：testTerm
// 地址：0x41b4758e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::testTerm() */

undefined4 __thiscall QCss::Parser::testTerm(Parser *this)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = test(this,7);
  if (((((iVar2 == 0) && (iVar2 = test(this,0x18), iVar2 == 0)) &&
       (iVar2 = test(this,0x12), iVar2 == 0)) &&
      ((iVar2 = test(this,0x11), iVar2 == 0 && (iVar2 = test(this,0x10), iVar2 == 0)))) &&
     ((iVar2 = test(this,10), iVar2 == 0 &&
      ((iVar2 = test(this,0xc), iVar2 == 0 && (iVar2 = test(this,0xd), iVar2 == 0)))))) {
    uVar1 = test(this,0x13);
    return uVar1;
  }
  return 1;
}
