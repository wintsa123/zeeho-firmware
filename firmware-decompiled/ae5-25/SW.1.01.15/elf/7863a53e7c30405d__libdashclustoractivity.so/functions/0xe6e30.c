// 功能：释放 Qt 元类型实例的存储。
// 名称：Delete
// 地址：0xe6e30
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<DIALOG_INFO, true>::Delete(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<DIALOG_INFO,true>::Delete(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  QString::~QString(param_1);
  operator_delete(param_1,0x1c);
  return;
}
