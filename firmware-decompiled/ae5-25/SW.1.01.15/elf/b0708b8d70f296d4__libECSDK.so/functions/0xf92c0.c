// 功能：构造 CtrlService 对象。
// 名称：CtrlService
// 地址：0xf92c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::CtrlService::CtrlService(std::__cxx11::string const&, int, unsigned int, void*) */

CtrlService * __thiscall
CarbitECSDK::CtrlService::CtrlService
          (CtrlService *this,string *param_1,int param_2,uint param_3,void *param_4)

{
  Service::Service((Service *)this,param_1,param_2);
  *(uint *)(this + 0x24) = param_3;
  *(void **)(this + 0x28) = param_4;
  *(undefined4 *)(this + 0x2c) = 0;
  this[0x30] = (CtrlService)0x0;
  *(undefined ***)this = &PTR__CtrlService_00322254;
  std::condition_variable::condition_variable((condition_variable *)(this + 0x38));
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  this[0x80] = (CtrlService)0x0;
  return this;
}
