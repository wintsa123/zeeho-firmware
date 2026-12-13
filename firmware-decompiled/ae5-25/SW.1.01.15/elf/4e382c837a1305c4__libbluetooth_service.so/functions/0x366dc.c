// 功能：通过过程链接表转发对 spbt::BlueToothCallBackHandle::btAddrIsExistInVec 的调用。
// 名称：btAddrIsExistInVec
// 地址：0x366dc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall
spbt::BlueToothCallBackHandle::btAddrIsExistInVec
          (BlueToothCallBackHandle *this,vector *param_1,_BTAddr *param_2)

{
  btAddrIsExistInVec(this,param_1,param_2);
  return;
}
