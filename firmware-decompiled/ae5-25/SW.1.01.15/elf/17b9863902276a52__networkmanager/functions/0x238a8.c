// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00017c9c、android::Mutex::lock、FUN_00023740、__android_log_print、std::__cxx11::string::_M_assign，使用字符串 "DhcpController"，根据条件分支处理，读写参数对象字段。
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
