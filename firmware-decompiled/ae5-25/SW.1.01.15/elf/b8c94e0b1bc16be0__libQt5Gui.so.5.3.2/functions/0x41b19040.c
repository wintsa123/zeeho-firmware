// 功能：构造 QStackTextEngine 对象。
// 名称：QStackTextEngine
// 地址：0x41b19040
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackTextEngine::QStackTextEngine(QString const&, QFont const&) */

QStackTextEngine * __thiscall
QStackTextEngine::QStackTextEngine(QStackTextEngine *this,QString *param_1,QFont *param_2)

{
  QTextEngine::QTextEngine((QTextEngine *)this,param_1,param_2);
  QTextEngine::LayoutData::LayoutData
            ((LayoutData *)(this + 0x70),param_1,(void **)(this + 0xa8),0xa00);
  *(LayoutData **)(this + 0x5c) = (LayoutData *)(this + 0x70);
  this[0x54] = (QStackTextEngine)((byte)this[0x54] | 4);
  return this;
}
