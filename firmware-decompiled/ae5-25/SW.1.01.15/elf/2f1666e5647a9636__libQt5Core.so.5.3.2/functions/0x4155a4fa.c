// 功能：调用 operator_new 分配对象存储空间。
// 名称：wrap
// 地址：0x4155a4fa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QNonContiguousByteDeviceFactory::wrap(QNonContiguousByteDevice*) */

void * QNonContiguousByteDeviceFactory::wrap(QNonContiguousByteDevice *param_1)

{
  void *pvVar1;

  pvVar1 = operator_new(0xc);
  FUN_4155a482(pvVar1,param_1);
  return pvVar1;
}
