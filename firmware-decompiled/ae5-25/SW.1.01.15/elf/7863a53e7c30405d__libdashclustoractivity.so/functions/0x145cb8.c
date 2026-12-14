// 功能：QList<QString*> 释放辅助：倒序析构每个 QString 并 operator_delete(…,0x1c)。
// 名称：FUN_00145cb8
// 地址：0x145cb8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00145cb8(undefined4 *param_1,undefined4 *param_2)

{
  QString *this;

  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    this = (QString *)*param_2;
    if (this != (QString *)0x0) {
      QString::~QString(this);
      operator_delete(this,0x1c);
    }
  }
  return;
}
