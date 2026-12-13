// 功能：执行 Qt 元类型实例的析构处理。
// 名称：Destruct
// 地址：0xe6e2c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<DIALOG_INFO, true>::Destruct(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<DIALOG_INFO,true>::Destruct(void *param_1)

{
  QString::~QString(param_1);
  return;
}
