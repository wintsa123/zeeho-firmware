// 功能：构造 RVMirror 对象。
// 名称：RVMirror
// 地址：0xf7d78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::RVMirror::RVMirror(std::__cxx11::string const&, unsigned int,
   CarbitECSDK::ECTransportType, CarbitECSDK::IECCallback*, CarbitECSDK::PXC*) */

RVMirror * __thiscall
CarbitECSDK::RVMirror::RVMirror
          (RVMirror *this,undefined4 param_1,undefined4 param_2,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  Mirror::Mirror((Mirror *)this,param_1,0x29d7,0x29d6,param_2,param_4,param_5,param_6);
  *(RVMirror **)(this + 0x1a8) = this + 0x1b0;
  *(undefined ***)this = &PTR_initialize_0032218c;
  FUN_000f7d14(this + 0x1a8,&DAT_002a4068,&DAT_002a406e);
  *(RVMirror **)(this + 0x1c0) = this + 0x1c8;
  FUN_000f7d14(this + 0x1c0,"/data/local/tmp","");
  return this;
}
