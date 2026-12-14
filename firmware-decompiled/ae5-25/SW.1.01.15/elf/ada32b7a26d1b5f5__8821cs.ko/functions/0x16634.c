// 功能：实现 rtw_bip_verify：检查条件或比较数据并返回判断结果；调用 _rtw_memcpy、printk、dbg_rtw_zmalloc、rtw_calculate_bip_mic、_rtw_memcmp，使用字符串 "%s%sRTW: replay BIP packet "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_bip_verify
// 地址：0x16634
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
rtw_bip_verify(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
              short param_6,uint *param_7)

{
  ushort *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined1 auStack_48 [16];
  uint local_38;
  uint uStack_34;
  short local_2a [3];

  local_2a[0] = 0;
  local_38 = 0;
  uStack_34 = 0;
  if (param_1 == 0x20) {
    iVar5 = 8;
  }
  else {
    iVar5 = 0x10;
  }
  if (param_4 < 0x18) {
    uVar3 = 2;
  }
  else if (param_4 + -0x18 < iVar5) {
    uVar3 = 2;
  }
  else {
    if (iVar5 == 8) {
      iVar2 = 0x12;
    }
    else {
      iVar2 = 0x1a;
    }
    iVar4 = param_3 + (param_4 - iVar2);
    if (*(char *)(param_3 + (param_4 - iVar2)) == 'L') {
      _rtw_memcpy(local_2a,iVar4 + 2);
      if (local_2a[0] == param_6) {
        _rtw_memcpy(&local_38,iVar4 + 4,6);
        bVar6 = uStack_34 <= param_7[1];
        if (param_7[1] == uStack_34) {
          bVar6 = local_38 <= *param_7;
        }
        if (bVar6) {
          if (rtw_drv_log_level < 4) {
            uVar3 = 0;
          }
          else {
            printk("%s%sRTW: replay BIP packet\n",&_LC2,&_LC2);
            uVar3 = 0;
          }
        }
        else {
          iVar2 = param_4 + -4;
          puVar1 = (ushort *)dbg_rtw_zmalloc(iVar2,1,"rtw_bip_verify",0xafe);
          if (puVar1 == (ushort *)0x0) {
            if (rtw_drv_log_level < 4) {
              uVar3 = 0;
            }
            else {
              printk("%s%sRTW: BIP AAD allocate fail\n",&_LC2,&_LC2);
              uVar3 = 0;
            }
          }
          else {
            _rtw_memcpy(puVar1 + 10,param_3 + 0x18,(param_4 + -0x18) - iVar5);
            _rtw_memcpy(puVar1,param_3,2);
            *puVar1 = *puVar1 & 0xc7ff;
            _rtw_memcpy(puVar1 + 1,param_3 + 4,0x12);
            iVar4 = rtw_calculate_bip_mic(param_1,param_3,param_2,param_5,puVar1,iVar2,auStack_48);
            if (iVar4 == 0) {
              uVar3 = 0;
            }
            else {
              iVar5 = _rtw_memcmp(auStack_48,(param_4 - iVar5) + param_3,iVar5);
              if (iVar5 == 0) {
                if (rtw_drv_log_level < 4) {
                  uVar3 = 0;
                }
                else {
                  printk("%s%sRTW: BIP MIC error!\n",&_LC2,&_LC2);
                  uVar3 = 0;
                }
              }
              else {
                *param_7 = local_38;
                param_7[1] = uStack_34;
                uVar3 = 1;
              }
            }
            dbg_rtw_mfree(puVar1,iVar2,1,"rtw_bip_verify",0xb33);
          }
        }
      }
      else if (rtw_drv_log_level < 4) {
        uVar3 = 0;
      }
      else {
        printk("%s%sRTW: BIP key index error!\n",&_LC2,&_LC2);
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 2;
    }
  }
  return uVar3;
}
