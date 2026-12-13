// 功能：当前实现仅执行 Thumb BX LR，直接返回，未见业务操作。伪代码返回值的类型与含义待核。
// 名称：sendData
// 地址：0x371ac
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BnBlueToothDataReceiver::sendData(unsigned int, int, void**) */

uint spbt::BnBlueToothDataReceiver::sendData(uint param_1,int param_2,void **param_3)

{
  return param_1;
}
