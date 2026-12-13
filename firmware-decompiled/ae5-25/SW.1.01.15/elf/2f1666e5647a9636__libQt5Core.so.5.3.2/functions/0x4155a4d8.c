// 功能：调用 operator_new 分配对象存储空间。
// 名称：create
// 地址：0x4155a4d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QNonContiguousByteDeviceFactory::create(QByteArray*) */

void * QNonContiguousByteDeviceFactory::create(QByteArray *param_1)

{
  void *pvVar1;

  pvVar1 = operator_new(0x18);
  FUN_4155a19e(pvVar1,param_1);
  return pvVar1;
}
