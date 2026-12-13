// 功能：SPDeviceManagerImpl：检查 Version。
// 名称：checkVersion
// 地址：0x14abc
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* sp_device::SPDeviceManagerImpl::checkVersion(std::__cxx11::string const&) */

undefined4 __thiscall
sp_device::SPDeviceManagerImpl::checkVersion(SPDeviceManagerImpl *this,string *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_4c;
  undefined4 local_48 [6];
  undefined4 local_30 [6];

  FUN_00014790((string *)local_48,&DAT_000153e4);
  (**(code **)(**(int **)(this + 4) + 0x18))((String8 *)&local_4c);
  FUN_00014790((string *)local_30,local_4c);
  __android_log_print(4,"SPDeviceManagerImpl",
                      "SPDeviceManagerImpl::checkVersion, version:%s, curApiVersion:%s, curServerVersion:%s"
                      ,*(undefined4 *)param_1,local_48[0],local_30[0]);
  iVar1 = std::operator==(param_1,(string *)local_48);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = std::operator==(param_1,(string *)local_30);
  }
  std::__cxx11::string::_M_dispose();
  android::String8::~String8((String8 *)&local_4c);
  std::__cxx11::string::_M_dispose();
  return uVar2;
}
