// 功能：发出 OTAControl 的 noRegister 信号。
// 名称：noRegister
// 地址：0x59c48
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::noRegister(bool, std::__cxx11::string) */

void OTAControl::noRegister(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,9,&local_14);
  return;
}
