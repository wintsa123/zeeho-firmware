// 功能：构造 PXC 对象。
// 名称：PXC
// 地址：0xfc458
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::PXC(std::__cxx11::string const&, std::__cxx11::string const&,
   CarbitECSDK::ECMicType, CarbitECSDK::IECCallback*, CarbitECSDK::ECTransportType) */

PXC * __thiscall
CarbitECSDK::PXC::PXC
          (PXC *this,int *param_1,int *param_2,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  *(undefined4 *)this = 0;
  *(PXC **)(this + 8) = this + 0x10;
  *(undefined4 *)(this + 4) = 0;
  FUN_000fc3f4(this + 8,*param_1,*param_1 + param_1[1],param_1[1],param_4);
  *(undefined4 *)(this + 0x24) = 0;
  this[0x28] = (PXC)0x0;
  *(PXC **)(this + 0x38) = this + 0x40;
  *(PXC **)(this + 0x20) = this + 0x28;
  FUN_000fc3f4(this + 0x38,*param_2,param_2[1] + *param_2);
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x50) = param_5;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  this[0x74] = (PXC)0x0;
  *(undefined4 *)(this + 0x6c) = param_6;
  *(undefined4 *)(this + 0x70) = param_4;
  return this;
}
