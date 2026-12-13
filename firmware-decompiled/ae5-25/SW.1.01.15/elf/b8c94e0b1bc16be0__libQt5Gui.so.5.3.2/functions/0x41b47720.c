// 功能：功能未能确认；函数体调用了 FUN_41b4cb12。
// 名称：errorSymbol
// 地址：0x41b47720
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::errorSymbol() */

void QCss::Parser::errorSymbol(void)

{
  undefined4 *in_r0;
  int in_r1;

  if (*(int *)(in_r1 + 8) == -1) {
    *in_r0 = 0;
    in_r0[3] = 0xffffffff;
    in_r0[1] = &QArrayData::shared_null;
    in_r0[2] = 0;
  }
  else {
    FUN_41b4cb12();
  }
  return;
}
