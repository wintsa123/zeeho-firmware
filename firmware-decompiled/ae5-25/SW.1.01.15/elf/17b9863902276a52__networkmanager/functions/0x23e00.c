// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00017c9c、android::Mutex::lock、FUN_00023740、operator_new、FUN_000230b0，使用字符串 "DhcpController"，并访问全局量 LAB_00023f86，根据条件分支处理。
// 名称：FUN_00023e00
// 地址：0x23e00
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00023e00(int param_1,undefined4 *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  __pid_t *p_Var4;
  string *psVar5;
  __pid_t _Var6;
  int *piVar7;
  char *pcVar8;
  __pid_t *local_9c;
  undefined1 auStack_98 [4];
  Mutex *local_94;
  undefined1 auStack_90 [24];
  undefined1 *local_78;
  undefined4 uStack_74;
  undefined1 local_70 [16];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  FUN_00017c9c(auStack_90,"DhcpController","DhcpController","startDhcpServer",0);
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_78 = local_70;
  uStack_74 = 0;
  local_94 = (Mutex *)(param_1 + 0x14);
  local_70[0] = 0;
  local_60 = 0;
  local_2c = 0;
  local_5c = 0;
  local_4c = 0;
  local_44 = 0;
  local_3c = 0;
  local_34 = 0;
  uStack_28 = 0;
  uStack_48 = uStack_58;
  uStack_40 = uStack_58;
  uStack_38 = uStack_58;
  uStack_30 = uStack_58;
  uStack_24 = uStack_58;
  android::Mutex::lock(local_94);
  iVar1 = FUN_00023740(param_1,param_2);
  if (iVar1 < 0) {
    p_Var4 = operator_new(0xf4);
    FUN_000230b0(p_Var4,param_2);
    local_9c = p_Var4;
    FUN_00023b94(param_1,param_2,&local_9c);
  }
  else {
    local_9c = *(__pid_t **)(iVar1 * 0x1c + *(int *)(param_1 + 4) + 0x18);
  }
  pcVar2 = (char *)*param_2;
  if (*local_9c < 1) {
    Network_getLocalAddrIpv4(pcVar2,auStack_98,&local_60,0x40);
    iVar1 = std::__cxx11::string::compare((char *)(local_9c + 7));
    if ((iVar1 == 0) || (iVar1 = Network_setLocalAddrIpv4(*param_2,local_9c[7]), -1 < iVar1)) {
      pcVar2 = (char *)std::__cxx11::string::append((char *)&local_78);
      psVar5 = (string *)std::__cxx11::string::append(pcVar2);
      pcVar2 = (char *)std::__cxx11::string::append(psVar5);
      std::__cxx11::string::append(pcVar2);
      iVar1 = FUN_0002348c(param_1,local_9c,&local_78);
      p_Var4 = local_9c;
      if (iVar1 < 0) {
        pcVar2 = (char *)*param_2;
        pcVar8 = "Set %s\'s dhcpd config file fail, Break";
      }
      else {
        _Var6 = fork();
        *p_Var4 = _Var6;
        if (_Var6 < 0) {
          piVar7 = __errno_location();
          pcVar2 = strerror(*piVar7);
          pcVar8 = "fork failed (%s)";
        }
        else {
          if (*local_9c != 0) {
            uVar3 = 0;
            android::Mutex::Autolock::~Autolock((Autolock *)&local_94);
            goto LAB_00023f86;
          }
          prctl(1,9);
          iVar1 = execl("/usr/sbin/udhcpd","/usr/sbin/udhcpd",&DAT_00029231,local_78,0);
          if (iVar1 == 0) goto LAB_00023f9a;
          piVar7 = __errno_location();
          pcVar2 = strerror(*piVar7);
          pcVar8 = "execl failed (%s)";
        }
      }
      uVar3 = 6;
      goto LAB_00023e8c;
    }
    __android_log_print(6,"DhcpController","startDhcpServer Network_setLocalAddrIpv4 fail, Break!");
  }
  else {
    uVar3 = 5;
    pcVar8 = "%s\'s dhcp server is already running, Break";
LAB_00023e8c:
    __android_log_print(uVar3,"DhcpController",pcVar8,pcVar2);
  }
LAB_00023f9a:
  uVar3 = 0xffffffff;
  android::Mutex::Autolock::~Autolock((Autolock *)&local_94);
LAB_00023f86:
  std::__cxx11::string::_M_dispose();
  FUN_00017d80(auStack_90);
  return uVar3;
}
