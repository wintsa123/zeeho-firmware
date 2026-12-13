// 功能：析构 DataService 对象。
// 名称：~DataService
// 地址：0xfbe0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DataService::~DataService() */

DataService * __thiscall CarbitECSDK::DataService::~DataService(DataService *this)

{
  ~DataService(this);
  operator_delete(this);
  return this;
}
