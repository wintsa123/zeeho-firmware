// 功能：获取远端设备的 RSSI：优先返回连接记录中已缓存的 RSSI，否则在 16 个查询结果缓存条目中按地址匹配并返回 RSSI 字节。
// 名称：lib_gap_get_remote_rssi
// 地址：0x57aac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

char lib_gap_get_remote_rssi(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;

  iVar2 = hci_connection_for_bd_addr_and_type(param_1,0xff);
  iVar1 = DAT_00159b68;
  cVar4 = '\0';
  if ((iVar2 == 0) || (cVar4 = *(char *)(iVar2 + 0x22), cVar4 != '\0')) {
    return cVar4;
  }
  iVar3 = memcmp(param_1,(void *)(DAT_00159b68 + 0x3a0),6);
  iVar2 = 0;
  if (iVar3 != 0) {
    iVar2 = memcmp(param_1,(void *)(iVar1 + 0x3d0),6);
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = memcmp(param_1,(void *)(iVar1 + 0x400),6);
      if (iVar2 == 0) {
        iVar2 = 2;
      }
      else {
        iVar2 = memcmp(param_1,(void *)(iVar1 + 0x430),6);
        if (iVar2 == 0) {
          iVar2 = 3;
        }
        else {
          iVar2 = memcmp(param_1,(void *)(iVar1 + 0x460),6);
          if (iVar2 == 0) {
            iVar2 = 4;
          }
          else {
            iVar2 = memcmp(param_1,(void *)(iVar1 + 0x490),6);
            if (iVar2 == 0) {
              iVar2 = 5;
            }
            else {
              iVar2 = memcmp(param_1,(void *)(iVar1 + 0x4c0),6);
              if (iVar2 == 0) {
                iVar2 = 6;
              }
              else {
                iVar2 = memcmp(param_1,(void *)(iVar1 + 0x4f0),6);
                if (iVar2 == 0) {
                  iVar2 = 7;
                }
                else {
                  iVar2 = memcmp(param_1,(void *)(iVar1 + 0x520),6);
                  if (iVar2 == 0) {
                    iVar2 = 8;
                  }
                  else {
                    iVar2 = memcmp(param_1,(void *)(iVar1 + 0x550),6);
                    if (iVar2 == 0) {
                      iVar2 = 9;
                    }
                    else {
                      iVar2 = memcmp(param_1,(void *)(iVar1 + 0x580),6);
                      if (iVar2 == 0) {
                        iVar2 = 10;
                      }
                      else {
                        iVar2 = memcmp(param_1,(void *)(iVar1 + 0x5b0),6);
                        if (iVar2 == 0) {
                          iVar2 = 0xb;
                        }
                        else {
                          iVar2 = memcmp(param_1,(void *)(iVar1 + 0x5e0),6);
                          if (iVar2 == 0) {
                            iVar2 = 0xc;
                          }
                          else {
                            iVar2 = memcmp(param_1,(void *)(iVar1 + 0x610),6);
                            if (iVar2 == 0) {
                              iVar2 = 0xd;
                            }
                            else {
                              iVar2 = memcmp(param_1,(void *)(iVar1 + 0x640),6);
                              if (iVar2 == 0) {
                                iVar2 = 0xe;
                              }
                              else {
                                iVar2 = memcmp(param_1,(void *)(iVar1 + 0x670),6);
                                if (iVar2 != 0) {
                                  return '\0';
                                }
                                iVar2 = 0xf;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return *(char *)(iVar2 * 0x30 + iVar1 + 0x3ad);
}
