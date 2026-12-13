// 功能：SPUsbManagerImpl：检查 Version。
// 名称：checkVersion
// 地址：0x17228
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerImpl::checkVersion(std::__cxx11::string const&) */

undefined4 __thiscall sp_usb::SPUsbManagerImpl::checkVersion(SPUsbManagerImpl *this,string *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_4c;
  undefined4 local_48 [6];
  undefined4 local_30 [6];

  FUN_00016e68((string *)local_48,&DAT_00017e5c);
  (**(code **)(**(int **)(this + 4) + 0x68))((String8 *)&local_4c);
  FUN_00016e68((string *)local_30,local_4c);
  __android_log_print(4,"SPUsbManagerImpl",
                      "SPUsbManagerImpl::checkVersion, version:%s, curApiVersion:%s, curServerVersion:%s"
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
