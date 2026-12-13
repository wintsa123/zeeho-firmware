// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose 的调用。
// 名称：Delete
// 地址：0x565d8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<std::__cxx11::string, true>::Delete(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<std::__cxx11::string,true>::Delete(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  std::__cxx11::string::_M_dispose();
  operator_delete(param_1);
  return;
}
