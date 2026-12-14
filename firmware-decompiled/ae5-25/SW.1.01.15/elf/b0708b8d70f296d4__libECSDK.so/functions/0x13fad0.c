// 功能：实现 downloadOTAResultFile：处理相关业务逻辑；调用 CarbitECSDK::OTAManager::downloadOTAResultFile、std::__cxx11::string::_M_assign、snprintf、getTmpPath、DataMemoryBarrier，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。
// 名称：downloadOTAResultFile
// 地址：0x13fad0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::downloadOTAResultFile(CarbitECSDK::OTAManager::OTAResult&) */

undefined4 __thiscall
CarbitECSDK::OTAManager::downloadOTAResultFile(OTAManager *this,OTAResult *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *local_11c;
  undefined4 uStack_118;
  char local_114 [16];
  char *local_104;
  undefined4 local_100;
  char local_fc [16];
  char *local_ec;
  undefined4 local_e8;
  char local_e4 [16];
  char *local_d4;
  undefined4 local_d0;
  char local_cc [16];
  char *local_bc;
  undefined4 local_b8;
  char local_b4 [16];
  char *local_a4;
  undefined4 local_a0;
  char local_9c [16];
  char acStack_8c [104];

  uStack_118 = 0;
  local_114[0] = '\0';
  local_100 = 0;
  local_fc[0] = '\0';
  local_e8 = 0;
  local_e4[0] = '\0';
  local_d0 = 0;
  local_cc[0] = '\0';
  local_b8 = 0;
  local_b4[0] = '\0';
  local_a0 = 0;
  local_9c[0] = '\0';
  local_11c = local_114;
  local_104 = local_fc;
  local_ec = local_e4;
  local_d4 = local_cc;
  local_bc = local_b4;
  local_a4 = local_9c;
  std::__cxx11::string::_M_assign((string *)&local_11c,(string *)(param_1 + 0xe0));
  std::__cxx11::string::_M_assign((string *)&local_104,(string *)(param_1 + 200));
  std::__cxx11::string::_M_assign((string *)&local_ec,(string *)(param_1 + 0xf8));
  snprintf(acStack_8c,100,"%d",*(int *)(param_1 + 0x48));
  getTmpPath(this,(string *)(param_1 + 0xc),*(int *)(param_1 + 0x48),(string *)&local_d4,
             (string *)&local_bc,(string *)&local_a4);
  std::__cxx11::string::_M_assign((string *)(param_1 + 0xe0),(string *)&local_d4);
  std::__cxx11::string::_M_assign((string *)(param_1 + 200),(string *)&local_bc);
  std::__cxx11::string::_M_assign((string *)(param_1 + 0xf8),(string *)&local_a4);
  DataMemoryBarrier(0x1b);
  this[0xaf] = (OTAManager)0x0;
  DataMemoryBarrier(0x1b);
  loginFtp(this);
  iVar1 = downloadFtpFile(this,local_ec,local_a4,(OTAResult *)0x0);
  if (((iVar1 != 0) || (iVar1 = downloadFtpFile(this,local_104,local_bc,param_1), iVar1 != 0)) ||
     (iVar1 = downloadFtpFile(this,local_11c,local_d4,(OTAResult *)0x0), uVar2 = 0, iVar1 != 0)) {
    uVar2 = 0xfffffffd;
  }
  if (local_a4 != local_9c) {
    operator_delete(local_a4);
  }
  if (local_bc != local_b4) {
    operator_delete(local_bc);
  }
  if (local_d4 != local_cc) {
    operator_delete(local_d4);
  }
  if (local_ec != local_e4) {
    operator_delete(local_ec);
  }
  if (local_104 != local_fc) {
    operator_delete(local_104);
  }
  if (local_11c != local_114) {
    operator_delete(local_11c);
  }
  return uVar2;
}
