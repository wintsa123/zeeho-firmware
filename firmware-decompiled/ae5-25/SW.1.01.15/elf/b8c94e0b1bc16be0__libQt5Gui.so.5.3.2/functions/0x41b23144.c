// 功能：实现 rightMargin：处理相关业务逻辑；调用 QTextFrameFormat::rightMargin、QTextFormat::hasProperty、QTextFormat::doubleProperty，根据条件分支处理，返回处理结果。
// 名称：rightMargin
// 地址：0x41b23144
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFrameFormat::rightMargin() const */

void __thiscall QTextFrameFormat::rightMargin(QTextFrameFormat *this)

{
  int iVar1;

  iVar1 = QTextFormat::hasProperty((int)this);
  if (iVar1 == 0) {
    iVar1 = 0x4001;
  }
  else {
    iVar1 = 0x4008;
  }
  QTextFormat::doubleProperty((QTextFormat *)this,iVar1);
  return;
}
