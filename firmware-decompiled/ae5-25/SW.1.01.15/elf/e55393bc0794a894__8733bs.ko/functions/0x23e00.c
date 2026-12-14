// 功能：实现 rtw_get_akm_suite_bitmap：查询、读取或获取所需数据；调用 _rtw_memcmp，根据条件分支处理，返回处理结果。
// 名称：rtw_get_akm_suite_bitmap
// 地址：0x23e00
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_get_akm_suite_bitmap(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = _rtw_memcmp(param_1,&WLAN_AKM_8021X,4);
  if (iVar1 == 1) {
    uVar2 = 1;
  }
  else {
    iVar1 = _rtw_memcmp(param_1,&WLAN_AKM_PSK,4);
    if (iVar1 == 1) {
      uVar2 = 2;
    }
    else {
      iVar1 = _rtw_memcmp(param_1,&WLAN_AKM_FT_8021X,4);
      if (iVar1 == 1) {
        uVar2 = 4;
      }
      else {
        iVar1 = _rtw_memcmp(param_1,&WLAN_AKM_FT_PSK,4);
        if (iVar1 == 1) {
          uVar2 = 8;
        }
        else {
          iVar1 = _rtw_memcmp(param_1,&WLAN_AKM_8021X_SHA256,4);
          if (iVar1 == 1) {
            uVar2 = 0x10;
          }
          else {
            iVar1 = _rtw_memcmp(param_1,&WLAN_AKM_PSK_SHA256,4);
            if (iVar1 == 1) {
              uVar2 = 0x20;
            }
            else {
              iVar1 = _rtw_memcmp(param_1,&WLAN_AKM_TDLS,4);
              if (iVar1 == 1) {
                uVar2 = 0x40;
              }
              else {
                iVar1 = _rtw_memcmp(param_1,&WLAN_AKM_SAE,4);
                if (iVar1 == 1) {
                  uVar2 = 0x80;
                }
                else {
                  iVar1 = _rtw_memcmp(param_1,&WLAN_AKM_FT_OVER_SAE,4);
                  if (iVar1 == 1) {
                    uVar2 = 0x100;
                  }
                  else {
                    iVar1 = _rtw_memcmp(param_1,&WLAN_AKM_8021X_SUITE_B,4);
                    if (iVar1 == 1) {
                      uVar2 = 0x200;
                    }
                    else {
                      iVar1 = _rtw_memcmp(param_1,&WLAN_AKM_8021X_SUITE_B_192,4);
                      if (iVar1 == 1) {
                        uVar2 = 0x400;
                      }
                      else {
                        iVar1 = _rtw_memcmp(param_1,&WLAN_AKM_FILS_SHA256,4);
                        if (iVar1 == 1) {
                          uVar2 = 0x800;
                        }
                        else {
                          iVar1 = _rtw_memcmp(param_1,&WLAN_AKM_FILS_SHA384,4);
                          if (iVar1 == 1) {
                            uVar2 = 0x1000;
                          }
                          else {
                            iVar1 = _rtw_memcmp(param_1,&WLAN_AKM_FT_FILS_SHA256,4);
                            if (iVar1 == 1) {
                              uVar2 = 0x2000;
                            }
                            else {
                              iVar1 = _rtw_memcmp(param_1,&WLAN_AKM_FT_FILS_SHA384,4);
                              if (iVar1 == 1) {
                                uVar2 = 0x4000;
                              }
                              else {
                                uVar2 = 0;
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
  return uVar2;
}
