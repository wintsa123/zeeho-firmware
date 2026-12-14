// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017c9c、std::__cxx11::string::append、open64、__errno_location、strerror，使用字符串 "DhcpController"，并访问全局量 LAB_000235d8，根据条件分支处理。
// 名称：FUN_0002348c
// 地址：0x2348c
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0002348c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  string *psVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  ssize_t sVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined1 auStack_48 [24];
  undefined1 *local_30;
  size_t sStack_2c;
  undefined1 local_28 [16];

  FUN_00017c9c(auStack_48,"DhcpController","DhcpController","setDhcpdCfgFileContent",0);
  local_30 = local_28;
  sStack_2c = 0;
  local_28[0] = 0;
  psVar1 = (string *)std::__cxx11::string::append((char *)&local_30);
  uVar2 = std::__cxx11::string::append(psVar1);
  std::__cxx11::string::append(uVar2,'\x01');
  psVar1 = (string *)std::__cxx11::string::append((char *)&local_30);
  uVar2 = std::__cxx11::string::append(psVar1);
  std::__cxx11::string::append(uVar2,'\x01');
  psVar1 = (string *)std::__cxx11::string::append((char *)&local_30);
  uVar2 = std::__cxx11::string::append(psVar1);
  std::__cxx11::string::append(uVar2,'\x01');
  psVar1 = (string *)std::__cxx11::string::append((char *)&local_30);
  uVar2 = std::__cxx11::string::append(psVar1);
  std::__cxx11::string::append(uVar2,'\x01');
  psVar1 = (string *)std::__cxx11::string::append((char *)&local_30);
  uVar2 = std::__cxx11::string::append(psVar1);
  std::__cxx11::string::append(uVar2,'\x01');
  psVar1 = (string *)std::__cxx11::string::append((char *)&local_30);
  uVar2 = std::__cxx11::string::append(psVar1);
  std::__cxx11::string::append(uVar2,'\x01');
  psVar1 = (string *)std::__cxx11::string::append((char *)&local_30);
  uVar2 = std::__cxx11::string::append(psVar1);
  std::__cxx11::string::append(uVar2,'\x01');
  psVar1 = (string *)std::__cxx11::string::append((char *)&local_30);
  uVar2 = std::__cxx11::string::append(psVar1);
  std::__cxx11::string::append(uVar2,'\x01');
  psVar1 = (string *)std::__cxx11::string::append((char *)&local_30);
  uVar2 = std::__cxx11::string::append(psVar1);
  std::__cxx11::string::append(uVar2,'\x01');
  iVar3 = open64((char *)*param_3,0x8241,0x1b0);
  if (iVar3 < 0) {
    piVar4 = __errno_location();
    uVar8 = *param_3;
    pcVar5 = strerror(*piVar4);
    __android_log_print(6,"DhcpController","Open \"%s\" fail, errorInfo : %s",uVar8,pcVar5);
  }
  else {
    sVar6 = write(iVar3,local_30,sStack_2c);
    if (-1 < sVar6) {
      fsync(iVar3);
      iVar3 = close(iVar3);
      if (iVar3 != 0) {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        __android_log_print(6,"DhcpController","Close fail,errorInfo:%s",pcVar5);
      }
      uVar8 = 0;
      goto LAB_000235d8;
    }
    piVar4 = __errno_location();
    uVar8 = *param_3;
    pcVar5 = strerror(*piVar4);
    __android_log_print(6,"DhcpController","Write \"%s\" fail, errorInfo : %s",uVar8,pcVar5);
    iVar3 = close(iVar3);
    if (iVar3 != 0) {
      pcVar7 = strerror(*piVar4);
      __android_log_print(6,"DhcpController","Close fail,errorInfo:%s",pcVar7,pcVar5);
    }
  }
  uVar8 = 0xffffffff;
LAB_000235d8:
  std::__cxx11::string::_M_dispose();
  FUN_00017d80(auStack_48);
  return uVar8;
}
