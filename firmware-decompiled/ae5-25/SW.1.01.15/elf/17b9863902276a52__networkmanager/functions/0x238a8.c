// 功能：功能未能确认；可见对 android::Mutex::lock、__android_log_print 的调用。
// 名称：FUN_000238a8
// 地址：0x238a8
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_000238a8(int param_1,undefined4 param_2,string *param_3)

{
  int iVar1;
  undefined4 uVar2;
  Mutex *local_34;
  undefined1 auStack_30 [24];

  FUN_00017c9c(auStack_30,"DhcpController","DhcpController","getLocalIpAddr",0);
  local_34 = (Mutex *)(param_1 + 0x14);
  android::Mutex::lock(local_34);
  iVar1 = FUN_00023740(param_1,param_2);
  if (iVar1 < 0) {
    __android_log_print(6,"DhcpController",
                        "No DHCP configuration information for this network device, Break!");
    uVar2 = 0xffffffff;
  }
  else {
    std::__cxx11::string::_M_assign(param_3);
    uVar2 = 0;
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_34);
  FUN_00017d80(auStack_30);
  return uVar2;
}
