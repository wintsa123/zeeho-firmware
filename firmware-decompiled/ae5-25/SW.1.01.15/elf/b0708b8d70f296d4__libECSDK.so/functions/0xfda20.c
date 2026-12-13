// 功能：构造 C2PService 对象。
// 名称：C2PService
// 地址：0xfda20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::C2PService(std::__cxx11::string const&, int, std::__cxx11::string
   const&, CarbitECSDK::ECMicType, CarbitECSDK::ECTransportType, CarbitECSDK::IECCallback*, void*)
    */

C2PService * __thiscall
CarbitECSDK::C2PService::C2PService
          (C2PService *this,string *param_1,int param_2,int *param_3,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int *piVar2;

  piVar2 = param_3;
  PXCService::PXCService((PXCService *)this,param_1,param_2);
  *(C2PService **)(this + 0x40) = this + 0x48;
  *(undefined ***)this = &PTR__C2PService_003223c0;
  *(undefined ***)(this + 0x24) = &PTR_onRecv_003223f4;
  iVar1 = *param_3;
  FUN_000fd9bc(this + 0x40,iVar1,param_3[1] + iVar1,iVar1,piVar2);
  this[0x58] = (C2PService)0x0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = param_7;
  *(undefined4 *)(this + 0x7c) = param_8;
  *(undefined4 *)(this + 0x80) = param_5;
  *(undefined4 *)(this + 0x84) = param_6;
  std::condition_variable::condition_variable((condition_variable *)(this + 0x88));
  return this;
}
