// 功能：析构 DataService 对象。
// 名称：~DataService
// 地址：0xfbdb8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DataService::~DataService() */

DataService * __thiscall CarbitECSDK::DataService::~DataService(DataService *this)

{
  *(undefined ***)this = &PTR__DataService_00322318;
  *(undefined ***)(this + 0x24) = &PTR_onRecv_00322344;
  stop(this);
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x160));
  std::_Deque_base<CarbitECSDK::ABuffer*,std::allocator<CarbitECSDK::ABuffer*>>::~_Deque_base
            ((_Deque_base<CarbitECSDK::ABuffer*,std::allocator<CarbitECSDK::ABuffer*>> *)
             (this + 0xf8));
  std::_Deque_base<CarbitECSDK::ABuffer*,std::allocator<CarbitECSDK::ABuffer*>>::~_Deque_base
            ((_Deque_base<CarbitECSDK::ABuffer*,std::allocator<CarbitECSDK::ABuffer*>> *)
             (this + 0xd0));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0xa0));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x70));
  Service::~Service((Service *)this);
  return this;
}
