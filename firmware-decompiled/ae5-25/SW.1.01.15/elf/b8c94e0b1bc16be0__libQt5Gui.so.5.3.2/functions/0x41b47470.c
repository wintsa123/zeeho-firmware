// 功能：实现 next：处理相关业务逻辑；调用 QCss::Parser::next、FUN_41b4ca08，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：next
// 地址：0x41b47470
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::next(QCss::TokenType) */

undefined4 __thiscall QCss::Parser::next(Parser *this,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if ((*(int *)(this + 4) < *(int *)(*(int *)this + 4)) &&
     (iVar2 = FUN_41b4ca08(), iVar2 == param_2)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
    *(undefined4 *)(this + 8) = *(undefined4 *)(this + 4);
  }
  return uVar1;
}
