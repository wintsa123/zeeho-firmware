// 功能：通过过程链接表转发对 spbt::BlueToothCallBackHandle::deleteVecElementByBTAddr 的调用。
// 名称：deleteVecElementByBTAddr
// 地址：0x36d58
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall
spbt::BlueToothCallBackHandle::deleteVecElementByBTAddr
          (BlueToothCallBackHandle *this,vector *param_1,_BTAddr *param_2)

{
  deleteVecElementByBTAddr(this,param_1,param_2);
  return;
}
