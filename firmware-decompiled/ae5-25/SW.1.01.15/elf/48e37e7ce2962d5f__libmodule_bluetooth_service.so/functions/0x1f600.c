// 功能：通过过程链接表转发对 BleInit 的调用。
// 名称：BleInit
// 地址：0x1f600
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

void BleInit(void)

{
  BleInit();
  return;
}
