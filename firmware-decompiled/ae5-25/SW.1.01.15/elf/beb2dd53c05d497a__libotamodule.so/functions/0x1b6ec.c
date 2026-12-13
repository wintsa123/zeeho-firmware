// 功能：发出 OTAModule 的 noRegister 信号。
// 名称：noRegister
// 地址：0x1b6ec
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::noRegister(bool, std::__cxx11::string) */

void OTAModule::noRegister(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,0x12,&local_14);
  return;
}
