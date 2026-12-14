// 功能：实现 rtw_get_rsn_cipher_suite：查询、读取或获取所需数据；调用 _rtw_memcmp，根据条件分支处理，返回处理结果。
// 名称：rtw_get_rsn_cipher_suite
// 地址：0x23b7c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_get_rsn_cipher_suite(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = _rtw_memcmp(param_1,&RSN_CIPHER_SUITE_NONE,4);
  uVar2 = 1;
  if (iVar1 != 1) {
    iVar1 = _rtw_memcmp(param_1,&RSN_CIPHER_SUITE_WEP40,4);
    if (iVar1 == 1) {
      uVar2 = 2;
    }
    else {
      iVar1 = _rtw_memcmp(param_1,&RSN_CIPHER_SUITE_TKIP,4);
      if (iVar1 == 1) {
        uVar2 = 8;
      }
      else {
        iVar1 = _rtw_memcmp(param_1,&RSN_CIPHER_SUITE_CCMP,4);
        if (iVar1 == 1) {
          uVar2 = 0x10;
        }
        else {
          iVar1 = _rtw_memcmp(param_1,&RSN_CIPHER_SUITE_GCMP,4);
          if (iVar1 == 1) {
            uVar2 = 0x20;
          }
          else {
            iVar1 = _rtw_memcmp(param_1,&RSN_CIPHER_SUITE_GCMP_256,4);
            if (iVar1 == 1) {
              uVar2 = 0x40;
            }
            else {
              iVar1 = _rtw_memcmp(param_1,&RSN_CIPHER_SUITE_CCMP_256,4);
              if (iVar1 == 1) {
                uVar2 = 0x80;
              }
              else {
                iVar1 = _rtw_memcmp(param_1,&RSN_CIPHER_SUITE_WEP104,4);
                if (iVar1 == 1) {
                  uVar2 = 4;
                }
                else {
                  iVar1 = _rtw_memcmp(param_1,&RSN_CIPHER_SUITE_AES_128_CMAC,4);
                  if (iVar1 == 1) {
                    uVar2 = 0x100;
                  }
                  else {
                    iVar1 = _rtw_memcmp(param_1,&RSN_CIPHER_SUITE_BIP_GMAC_128,4);
                    if (iVar1 == 1) {
                      uVar2 = 0x200;
                    }
                    else {
                      iVar1 = _rtw_memcmp(param_1,&RSN_CIPHER_SUITE_BIP_GMAC_256,4);
                      if (iVar1 == 1) {
                        uVar2 = 0x400;
                      }
                      else {
                        iVar1 = _rtw_memcmp(param_1,&RSN_CIPHER_SUITE_BIP_CMAC_256,4);
                        if (iVar1 == 1) {
                          uVar2 = 0x800;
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
  return uVar2;
}
