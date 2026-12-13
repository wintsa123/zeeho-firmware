// 功能：功能未能确认；可见对 String8 的调用。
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
