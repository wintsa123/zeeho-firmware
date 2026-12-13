// 功能：WifiManager：写入 FdExactly。
// 名称：writeFdExactly
// 地址：0x144b48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::WifiManager::writeFdExactly(int, void*, unsigned int) */

undefined4 __thiscall
CarbitECSDK::WifiManager::writeFdExactly(WifiManager *this,int param_1,void *param_2,uint param_3)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int __errnum;

  if (param_3 == 0) {
    return 1;
  }
  iVar4 = 0;
  while( true ) {
    while (sVar1 = send(param_1,param_2,param_3,0), 0 < sVar1) {
      param_3 = param_3 - sVar1;
      param_2 = (void *)((int)param_2 + sVar1);
      iVar4 = 0;
      if (param_3 == 0) {
        return 1;
      }
    }
    piVar2 = __errno_location();
    __errnum = *piVar2;
    if (sVar1 == 0) break;
    if (__errnum != 4) {
      if ((__errnum != 0 && __errnum != 0xb) || (9 < iVar4)) {
        return 0;
      }
      iVar4 = iVar4 + 1;
      pcVar3 = strerror(__errnum);
      ecLog(1,3,&DAT_0029ecec,"[WifiService]writeFdExactly   timeout timeoutCnt=%d, errno=%d, %s",
            iVar4,__errnum,pcVar3);
    }
  }
  pcVar3 = strerror(__errnum);
  ecLog(1,3,&DAT_0029ecec,"[WifiService]writeFdExactly   closed errno=%d, %s",__errnum,pcVar3);
  return 0;
}
