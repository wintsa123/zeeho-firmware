// 功能：实现 lengthProperty：检查条件或比较数据并返回判断结果；调用 QTextFormat::lengthProperty、FUN_41b24c70、FUN_41b2583a、QVariant::~QVariant，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：lengthProperty
// 地址：0x41b23a5e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormat::lengthProperty(int) const */

QTextFormat * __thiscall QTextFormat::lengthProperty(QTextFormat *this,int param_1)

{
  QVariant aQStack_20 [20];

  if (*(int *)param_1 == 0) {
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
  }
  else {
    FUN_41b24c70(aQStack_20);
    FUN_41b2583a(this,aQStack_20);
    ::QVariant::~QVariant(aQStack_20);
  }
  return this;
}
