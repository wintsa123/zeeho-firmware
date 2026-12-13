// 功能：释放 Qt 元类型实例的存储。
// 名称：Delete
// 地址：0x2f19e
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPhonebookRecord, true>::Delete(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPhonebookRecord,true>::Delete(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  operator_delete(param_1,300);
  return;
}
