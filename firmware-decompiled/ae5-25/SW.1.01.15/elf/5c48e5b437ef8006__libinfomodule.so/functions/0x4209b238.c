// 功能：发出 InfoModule 的 notifyUSBIFTest 信号。
// 名称：notifyUSBIFTest
// 地址：0x4209b238
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::notifyUSBIFTest(QString const&, int) */

void InfoModule::notifyUSBIFTest(QString *param_1,int param_2)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate((QObject *)param_1,(QMetaObject *)&staticMetaObject,0xd,&local_14);
  return;
}
