// 功能：析构 QTextFrame 对象。
// 名称：~QTextFrame
// 地址：0x41b26180
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFrame::~QTextFrame() */

QTextFrame * __thiscall QTextFrame::~QTextFrame(QTextFrame *this)

{
  *(undefined ***)this = &PTR_metaObject_41bf3dfc;
  if (*(int **)(*(int *)(this + 4) + 0x58) != (int *)0x0) {
    (**(code **)(**(int **)(*(int *)(this + 4) + 0x58) + 4))();
  }
  QTextObject::~QTextObject((QTextObject *)this);
  return this;
}
