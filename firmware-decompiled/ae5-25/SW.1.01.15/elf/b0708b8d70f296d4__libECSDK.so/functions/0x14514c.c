// 功能：实现 publishMdns：设置、写入或发送数据；调用 CarbitECSDK::WifiManager::publishMdns、ECContext::getConfig、__gnu_cxx::__to_xstring<std::__cxx11::string,char>、operator_delete、ECContext::getCarDescription，使用字符串 "%u"，并访问全局量 DAT_00000010，根据条件分支处理。
// 名称：publishMdns
// 地址：0x14514c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* CarbitECSDK::WifiManager::publishMdns(unsigned short) */

undefined4 __thiscall CarbitECSDK::WifiManager::publishMdns(WifiManager *this,ushort param_1)

{
  int iVar1;
  size_t sVar2;
  int *piVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined1 *local_240 [2];
  undefined1 auStack_238 [16];
  char *local_228;
  uint local_224;
  char acStack_220 [16];
  undefined1 *local_210 [2];
  undefined1 auStack_208 [16];
  undefined1 *local_1f8 [2];
  undefined1 auStack_1f0 [16];
  undefined1 *local_1e0 [2];
  undefined1 auStack_1d8 [16];
  undefined1 *local_1c8 [2];
  undefined1 auStack_1c0 [16];
  undefined1 *local_1b0 [2];
  undefined1 auStack_1a8 [16];
  undefined1 *local_198 [2];
  undefined1 auStack_190 [16];
  undefined4 *local_180;
  void *local_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 local_170;
  undefined1 *local_16c;
  int local_168;
  undefined1 auStack_164 [16];
  undefined1 *local_154;
  undefined1 auStack_14c [16];
  undefined1 *local_13c;
  undefined1 auStack_134 [16];
  undefined1 *local_124;
  undefined1 auStack_11c [16];
  undefined1 *local_10c;
  undefined1 auStack_104 [16];
  undefined1 *local_f4;
  undefined1 auStack_ec [16];
  undefined1 *local_dc;
  undefined1 auStack_d4 [16];
  undefined1 *local_c4;
  undefined1 auStack_bc [16];
  undefined1 *local_ac;
  undefined1 auStack_a4 [16];
  undefined1 *local_94;
  undefined1 auStack_8c [16];
  undefined1 *local_7c;
  undefined1 auStack_74 [16];
  undefined1 *local_64;
  undefined1 auStack_5c [20];
  undefined1 *local_48;
  undefined1 auStack_40 [28];

  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            ((_func_int_char_ptr_uint_char_ptr___va_list *)local_240,(uint)vsnprintf,&DAT_00000010,
             "%u",local_170);
  if (local_48 != auStack_40) {
    operator_delete(local_48);
  }
  if (local_64 != auStack_5c) {
    operator_delete(local_64);
  }
  if (local_7c != auStack_74) {
    operator_delete(local_7c);
  }
  if (local_94 != auStack_8c) {
    operator_delete(local_94);
  }
  if (local_ac != auStack_a4) {
    operator_delete(local_ac);
  }
  if (local_c4 != auStack_bc) {
    operator_delete(local_c4);
  }
  if (local_dc != auStack_d4) {
    operator_delete(local_dc);
  }
  if (local_f4 != auStack_ec) {
    operator_delete(local_f4);
  }
  if (local_10c != auStack_104) {
    operator_delete(local_10c);
  }
  if (local_124 != auStack_11c) {
    operator_delete(local_124);
  }
  if (local_13c != auStack_134) {
    operator_delete(local_13c);
  }
  if (local_154 != auStack_14c) {
    operator_delete(local_154);
  }
  if (local_16c != auStack_164) {
    operator_delete(local_16c);
  }
  if (local_17c != (void *)0x0) {
    operator_delete(local_17c);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar1 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  pcVar5 = (char *)(iVar1 + 0x44);
  local_228 = acStack_220;
  if (pcVar5 == (char *)0x0) {
    pcVar6 = (char *)0xffffffff;
  }
  else {
    sVar2 = strlen(pcVar5);
    pcVar6 = pcVar5 + sVar2;
  }
  FUN_00144698(&local_228,pcVar5,pcVar6);
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            ((_func_int_char_ptr_uint_char_ptr___va_list *)local_210,(uint)vsnprintf,&DAT_00000010,
             "%d",(uint)param_1);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            ((_func_int_char_ptr_uint_char_ptr___va_list *)local_1f8,(uint)vsnprintf,&DAT_00000010,
             "%d",local_180);
  if (local_48 != auStack_40) {
    operator_delete(local_48);
  }
  if (local_64 != auStack_5c) {
    operator_delete(local_64);
  }
  if (local_7c != auStack_74) {
    operator_delete(local_7c);
  }
  if (local_94 != auStack_8c) {
    operator_delete(local_94);
  }
  if (local_ac != auStack_a4) {
    operator_delete(local_ac);
  }
  if (local_c4 != auStack_bc) {
    operator_delete(local_c4);
  }
  if (local_dc != auStack_d4) {
    operator_delete(local_dc);
  }
  if (local_f4 != auStack_ec) {
    operator_delete(local_f4);
  }
  if (local_10c != auStack_104) {
    operator_delete(local_10c);
  }
  if (local_124 != auStack_11c) {
    operator_delete(local_124);
  }
  if (local_13c != auStack_134) {
    operator_delete(local_13c);
  }
  if (local_154 != auStack_14c) {
    operator_delete(local_154);
  }
  if (local_16c != auStack_164) {
    operator_delete(local_16c);
  }
  if (local_17c != (void *)0x0) {
    operator_delete(local_17c);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
  local_1e0[0] = auStack_1d8;
  FUN_00144698(local_1e0,local_16c,local_16c + local_168);
  if (local_48 != auStack_40) {
    operator_delete(local_48);
  }
  if (local_64 != auStack_5c) {
    operator_delete(local_64);
  }
  if (local_7c != auStack_74) {
    operator_delete(local_7c);
  }
  if (local_94 != auStack_8c) {
    operator_delete(local_94);
  }
  if (local_ac != auStack_a4) {
    operator_delete(local_ac);
  }
  if (local_c4 != auStack_bc) {
    operator_delete(local_c4);
  }
  if (local_dc != auStack_d4) {
    operator_delete(local_dc);
  }
  if (local_f4 != auStack_ec) {
    operator_delete(local_f4);
  }
  if (local_10c != auStack_104) {
    operator_delete(local_10c);
  }
  if (local_124 != auStack_11c) {
    operator_delete(local_124);
  }
  if (local_13c != auStack_134) {
    operator_delete(local_13c);
  }
  if (local_154 != auStack_14c) {
    operator_delete(local_154);
  }
  if (local_16c != auStack_164) {
    operator_delete(local_16c);
  }
  if (local_17c != (void *)0x0) {
    operator_delete(local_17c);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  piVar3 = (int *)ECContext::getCarUUID_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
  local_1c8[0] = auStack_1c0;
  FUN_00144698(local_1c8,*piVar3,piVar3[1] + *piVar3);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar1 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  pcVar5 = (char *)(iVar1 + 0x44);
  local_1b0[0] = auStack_1a8;
  if (pcVar5 == (char *)0x0) {
    pcVar6 = (char *)0xffffffff;
  }
  else {
    sVar2 = strlen(pcVar5);
    pcVar6 = pcVar5 + sVar2;
  }
  FUN_00144698(local_1b0,pcVar5,pcVar6);
  mDNSInterface_setServiceName("EasyConn");
  mDNSInterface_setServiceType("_EasyConn._tcp");
  mDNSInterface_setDomain("local.");
  mDNSInterface_setPortNumber((uint)param_1);
  std::operator+((char *)&local_180,(string *)"flavor=");
  mDNSInterface_addtxt_item(local_180);
  if (local_180 != &local_178) {
    operator_delete(local_180);
  }
  local_198[0] = auStack_190;
  FUN_00144698((string *)local_198,"huname=","");
  puVar4 = (undefined4 *)std::__cxx11::string::_M_append((string *)local_198,local_228,local_224);
  puVar8 = puVar4 + 2;
  local_180 = (undefined4 *)*puVar4;
  if (local_180 == puVar8) {
    local_178 = *puVar8;
    uStack_174 = puVar4[3];
    local_180 = &local_178;
  }
  else {
    local_178 = puVar4[2];
  }
  local_17c = (void *)puVar4[1];
  *puVar4 = puVar8;
  puVar4[1] = 0;
  *(undefined1 *)(puVar4 + 2) = 0;
  mDNSInterface_addtxt_item(local_180);
  if (local_180 != &local_178) {
    operator_delete(local_180);
  }
  if (local_198[0] != auStack_190) {
    operator_delete(local_198[0]);
  }
  std::operator+((char *)&local_180,(string *)"port=");
  mDNSInterface_addtxt_item(local_180);
  if (local_180 != &local_178) {
    operator_delete(local_180);
  }
  std::operator+((char *)&local_180,(string *)"channel=");
  mDNSInterface_addtxt_item(local_180);
  if (local_180 != &local_178) {
    operator_delete(local_180);
  }
  std::operator+((char *)&local_180,(string *)"packagename=");
  mDNSInterface_addtxt_item(local_180);
  if (local_180 != &local_178) {
    operator_delete(local_180);
  }
  std::operator+((char *)&local_180,(string *)"huid=");
  mDNSInterface_addtxt_item(local_180);
  if (local_180 != &local_178) {
    operator_delete(local_180);
  }
  std::operator+((char *)&local_180,(string *)"ec_name=");
  mDNSInterface_addtxt_item(local_180);
  if (local_180 != &local_178) {
    operator_delete(local_180);
  }
  iVar1 = mDNSInterface_PublishService();
  uVar7 = 0;
  if (iVar1 != 0) {
    ecLog(1,4,"ERROR","[WifiManager]publishMdns: failed to mDNSInterface_PublishService");
    uVar7 = 0xfffffffd;
  }
  if (local_1b0[0] != auStack_1a8) {
    operator_delete(local_1b0[0]);
  }
  if (local_1c8[0] != auStack_1c0) {
    operator_delete(local_1c8[0]);
  }
  if (local_1e0[0] != auStack_1d8) {
    operator_delete(local_1e0[0]);
  }
  if (local_1f8[0] != auStack_1f0) {
    operator_delete(local_1f8[0]);
  }
  if (local_210[0] != auStack_208) {
    operator_delete(local_210[0]);
  }
  if (local_228 != acStack_220) {
    operator_delete(local_228);
  }
  if (local_240[0] != auStack_238) {
    operator_delete(local_240[0]);
  }
  return uVar7;
}
