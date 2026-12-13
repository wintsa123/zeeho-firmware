// 功能：构造 DataService 对象。
// 名称：DataService
// 地址：0xfb820
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DataService::DataService(std::__cxx11::string const&, int, int, int, int, unsigned
   char, unsigned int, CarbitECSDK::IECCallback*, void*) */

DataService * __thiscall
CarbitECSDK::DataService::DataService
          (DataService *this,string *param_1,int param_2,int param_3,int param_4,int param_5,
          uchar param_6,uint param_7,IECCallback *param_8,void *param_9)

{
  Service::Service((Service *)this,param_1,param_2);
  *(int *)(this + 0x2c) = param_5;
  *(int *)(this + 0x28) = param_4;
  *(int *)(this + 0x30) = param_3;
  *(uint *)(this + 0x34) = param_7;
  *(undefined ***)(this + 0x24) = &PTR_onRecv_00322344;
  *(undefined ***)this = &PTR__DataService_00322318;
  this[0x38] = (DataService)0x0;
  this[0x39] = (DataService)0x0;
  this[0x3a] = (DataService)0x0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  std::condition_variable::condition_variable((condition_variable *)(this + 0x70));
  std::condition_variable::condition_variable((condition_variable *)(this + 0xa0));
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
  std::_Deque_base<CarbitECSDK::ABuffer*,std::allocator<CarbitECSDK::ABuffer*>>::_M_initialize_map
            ((_Deque_base<CarbitECSDK::ABuffer*,std::allocator<CarbitECSDK::ABuffer*>> *)
             (this + 0xd0),0);
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  std::_Deque_base<CarbitECSDK::ABuffer*,std::allocator<CarbitECSDK::ABuffer*>>::_M_initialize_map
            ((_Deque_base<CarbitECSDK::ABuffer*,std::allocator<CarbitECSDK::ABuffer*>> *)
             (this + 0xf8),0);
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x154) = 0;
  *(void **)(this + 0x120) = param_9;
  *(undefined4 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x15c) = 0;
  *(IECCallback **)(this + 0x124) = param_8;
  std::condition_variable::condition_variable((condition_variable *)(this + 0x160));
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  this[300] = (DataService)param_6;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x13c) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x134) = 0;
  return this;
}
