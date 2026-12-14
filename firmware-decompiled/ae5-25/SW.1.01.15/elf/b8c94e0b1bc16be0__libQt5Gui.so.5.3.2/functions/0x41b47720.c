// 功能：实现 errorSymbol：输出日志或调试信息；调用 QCss::Parser::errorSymbol、FUN_41b4cb12，根据条件分支处理，读写参数对象字段，返回处理结果。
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
