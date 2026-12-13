// 功能：WifiManager：创建 WifiSocket。
// 名称：createWifiSocket
// 地址：0x144d10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::WifiManager::createWifiSocket(unsigned short&) */

undefined4 __thiscall CarbitECSDK::WifiManager::createWifiSocket(WifiManager *this,ushort *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  ushort uVar5;
  uint uVar6;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  sockaddr local_38;

  iVar1 = socket(2,1,0);
  *(int *)this = iVar1;
  if (iVar1 < 0) {
    ecLog(1,4,"ERROR","[WifiService]createWifiSocket:fail to create socket");
    ecLog(0x100000,2,"INFO","[WifiService]createWifiSocket:fail to create socket");
  }
  else {
    local_48 = 1;
    iVar1 = setsockopt(iVar1,1,2,&local_48,4);
    if (iVar1 == 0) {
      ecLog(1,1,"DEBUG","[WifiService]createWifiSocket:try to setsockopt SO_REUSEPORT");
      iVar1 = 4;
      iVar2 = setsockopt(*(int *)this,1,0xf,&local_48,4);
      if (iVar2 != 0) {
        piVar3 = __errno_location();
        iVar1 = *piVar3;
        pcVar4 = strerror(iVar1);
        ecLog(1,4,"ERROR",
              "[WifiService]createWifiSocket:fail to setsockopt SO_REUSEPORT, ret=%d,errno=%d, %s",
              iVar2,iVar1,pcVar4);
        iVar1 = *piVar3;
        pcVar4 = strerror(iVar1);
        ecLog(0x100000,2,"INFO",
              "[WifiService]createWifiSocket:fail to setsockopt SO_REUSEPORT, ret=%d,errno=%d, %s",
              iVar2,iVar1,pcVar4);
        iVar1 = iVar2;
      }
      local_44 = 1;
      local_38.sa_data._0_2_ = *param_1 << 8 | *param_1 >> 8;
      local_38.sa_data[2] = '\0';
      local_38.sa_data[3] = '\0';
      local_38.sa_data[4] = '\0';
      local_38.sa_data[5] = '\0';
      local_38.sa_data[6] = '\0';
      local_38.sa_data[7] = '\0';
      local_38.sa_data[8] = '\0';
      local_38.sa_data[9] = '\0';
      local_38.sa_data[10] = '\0';
      local_38.sa_data[0xb] = '\0';
      local_38.sa_data[0xc] = '\0';
      local_38.sa_data[0xd] = '\0';
      local_38.sa_family = 2;
      iVar2 = ioctl(*(int *)this,0x5421,&local_44);
      if (iVar2 < 0) {
        ecLog(1,4,"ERROR","[WifiService]ioctl: failed to ioctl block",iVar1);
        ecLog(0x100000,2,"INFO","[WifiService]ioctl: failed to ioctl block");
      }
      else {
        local_40 = 1;
        uStack_3c = 0;
        iVar1 = setsockopt(*(int *)this,1,0x15,&local_40,8);
        if (iVar1 == 0) {
          iVar1 = setsockopt(*(int *)this,1,0x14,&local_40,8);
          if (iVar1 == 0) {
            iVar1 = 10;
            do {
              iVar2 = bind(*(int *)this,&local_38,0x10);
              if (iVar2 != -1) {
                iVar1 = listen(*(int *)this,5);
                if (iVar1 == -1) {
                  piVar3 = __errno_location();
                  pcVar4 = strerror(*piVar3);
                  ecLog(1,4,"ERROR","[WifiService]createWifiSocket:listen socket failed, %s",pcVar4)
                  ;
                  pcVar4 = strerror(*piVar3);
                  ecLog(0x100000,2,"INFO","[WifiService]createWifiSocket:listen socket failed, %s",
                        pcVar4);
                  return 0xfffffffd;
                }
                return 0;
              }
              piVar3 = __errno_location();
              iVar2 = *piVar3;
              uVar5 = *param_1;
              pcVar4 = strerror(iVar2);
              ecLog(1,4,"ERROR",
                    "[WifiManager]createWifiSocket: failed to bind, port=%d, error=%d, %s",uVar5,
                    iVar2,pcVar4);
              iVar2 = *piVar3;
              uVar6 = (uint)*param_1;
              pcVar4 = strerror(iVar2);
              ecLog(0x100000,2,"INFO",
                    "[WifiManager]createWifiSocket: failed to bind, port=%d, error=%d, %s",uVar6,
                    iVar2,pcVar4);
              iVar1 = iVar1 + -1;
              uVar5 = *param_1 + 1;
              local_38.sa_data._0_2_ = uVar5 * 0x100 | uVar5 >> 8;
              *param_1 = uVar5;
            } while (iVar1 != 0);
            ecLog(1,4,"ERROR","[WifiService]createWifiSocket:bind socket failed, retry to max",uVar6
                  ,iVar2,pcVar4);
            ecLog(0x100000,2,"INFO","[WifiService]createWifiSocket:bind socket failed, retry to max"
                 );
          }
          else {
            piVar3 = __errno_location();
            pcVar4 = strerror(*piVar3);
            ecLog(1,4,"ERROR","[WifiService]open: failed to setsockopt SO_SNDTIMEO, rt=%d, %s",iVar1
                  ,pcVar4);
          }
        }
        else {
          piVar3 = __errno_location();
          pcVar4 = strerror(*piVar3);
          ecLog(1,4,"ERROR","[WifiService]open: failed to setsockopt SO_SNDTIMEO, rt=%d, %s",iVar1,
                pcVar4);
        }
      }
    }
    else {
      piVar3 = __errno_location();
      iVar2 = *piVar3;
      pcVar4 = strerror(iVar2);
      ecLog(1,4,"ERROR",
            "[WifiService]createWifiSocket:fail to setsockopt SO_REUSEADDR, ret=%d,errno=%d, %s",
            iVar1,iVar2,pcVar4);
      iVar2 = *piVar3;
      pcVar4 = strerror(iVar2);
      ecLog(0x100000,2,"INFO",
            "[WifiService]createWifiSocket:fail to setsockopt SO_REUSEADDR, ret=%d,errno=%d, %s",
            iVar1,iVar2,pcVar4);
    }
  }
  return 0xfffffffd;
}
