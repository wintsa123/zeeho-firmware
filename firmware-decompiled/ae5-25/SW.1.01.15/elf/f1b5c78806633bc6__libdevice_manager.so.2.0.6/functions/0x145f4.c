// 功能：实现 getVersion：查询、读取或获取所需数据；调用 sp_device::SPDeviceManagerImpl::getVersion、android::String8::~String8，使用字符串 "2.0"，返回处理结果。
// 名称：getVersion
// 地址：0x145f4
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* sp_device::SPDeviceManagerImpl::getVersion(std::__cxx11::string&, std::__cxx11::string&) */

void __thiscall
sp_device::SPDeviceManagerImpl::getVersion
          (SPDeviceManagerImpl *this,string *param_1,string *param_2)

{
  string *local_14;
  string *psStack_10;

  local_14 = param_1;
  psStack_10 = param_2;
  std::__cxx11::string::operator=(param_1,"2.0");
  (**(code **)(**(int **)(this + 4) + 0x18))((String8 *)&local_14);
  std::__cxx11::string::operator=(param_2,(char *)local_14);
  android::String8::~String8((String8 *)&local_14);
  return;
}
