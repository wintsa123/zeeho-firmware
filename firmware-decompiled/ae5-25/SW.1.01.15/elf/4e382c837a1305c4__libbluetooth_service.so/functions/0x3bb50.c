// 功能：BlueToothIBinderOperationFactory：创建 Operate。
// 名称：createOperate
// 地址：0x3bb50
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothIBinderOperationFactory::createOperate() */

BlueTooth * spbt::BlueToothIBinderOperationFactory::createOperate(void)

{
  BlueTooth *this;

  this = (BlueTooth *)spbt::BlueToothOperationFactory::createOperate();
  if (this == (BlueTooth *)0x0) {
    this = operator_new(0x34);
    BlueTooth::BlueTooth(this);
  }
  return this + 4;
}
