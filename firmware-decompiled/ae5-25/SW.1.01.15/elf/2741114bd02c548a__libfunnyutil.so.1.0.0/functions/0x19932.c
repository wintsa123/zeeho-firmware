// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：Delete
// 地址：0x19932
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QFunnyPlayerSession::SubtitleAttribute,
   true>::Delete(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<QFunnyPlayerSession::SubtitleAttribute,true>::Delete
               (void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  operator_delete(param_1,0x20);
  return;
}
