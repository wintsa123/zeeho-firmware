// 功能：实现 testSimpleSelector：检查条件或比较数据并返回判断结果；调用 QCss::Parser::testSimpleSelector、test，根据条件分支处理，返回处理结果。
// 名称：testSimpleSelector
// 地址：0x41b4754a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::testSimpleSelector() */

undefined4 __thiscall QCss::Parser::testSimpleSelector(Parser *this)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = test(this,0xc);
  if ((((iVar2 == 0) && (iVar2 = test(this,0x1a), iVar2 == 0)) &&
      (iVar2 = test(this,0xd), iVar2 == 0)) &&
     ((iVar2 = test(this,0x19), iVar2 == 0 && (iVar2 = test(this,0x1b), iVar2 == 0)))) {
    uVar1 = test(this,0x14);
    return uVar1;
  }
  return 1;
}
