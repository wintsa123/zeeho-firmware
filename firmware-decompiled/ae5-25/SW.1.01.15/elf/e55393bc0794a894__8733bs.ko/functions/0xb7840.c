// 功能：实现 rtw_halmac_cfg_phy_para：处理相关业务逻辑；调用 _rtw_memset、FUN_000b50a8、FUN_000b5148、FUN_000b4bd2、printk，使用字符串 "%s%sRTW: ERROR %s: Fail to send END of cfg pa…"，按多分支选择处理路径，包含循环遍历。
// 名称：rtw_halmac_cfg_phy_para
// 地址：0xb7840
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_cfg_phy_para(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int local_28;
  int local_24;
  uint local_20;
  undefined2 local_1c;
  byte local_1a;

  iVar4 = *(int *)(param_1 + 0xd3c);
  iVar5 = *(int *)(iVar4 + 0x104);
  if (param_2 == (byte *)0x0) {
    iVar4 = -1;
  }
  else {
    _rtw_memset(&local_28,0,0x10);
    bVar1 = *param_2;
    if (bVar1 < 4) {
      switch(bVar1) {
      case 0:
        if (param_2[0xf] == 1) {
          local_28 = 4;
        }
        else if (param_2[0xf] == 2) {
          local_28 = 5;
        }
        else {
          local_28 = 6;
        }
        local_24 = *(int *)(param_2 + 4);
        local_1a = param_2[0xe];
        local_20 = *(uint *)(param_2 + 8);
        if (local_1a != 0) {
          if ((local_20 & 1) == 0) {
            uVar3 = 1;
            do {
              if ((local_20 >> (uVar3 & 0xff) & 1) != 0) break;
              uVar3 = uVar3 + 1;
            } while (uVar3 != 0x20);
          }
          else {
            uVar3 = 0;
          }
          local_24 = local_24 << (uVar3 & 0xff);
        }
        local_1c = *(undefined2 *)(param_2 + 0xc);
        break;
      case 1:
        if (param_2[0xf] == 1) {
          local_28 = 8;
        }
        else if (param_2[0xf] == 2) {
          local_28 = 9;
        }
        else {
          local_28 = 10;
        }
        local_24 = *(int *)(param_2 + 4);
        local_1a = param_2[0xe];
        local_20 = *(uint *)(param_2 + 8);
        if (local_1a != 0) {
          if ((local_20 & 1) == 0) {
            uVar3 = 1;
            do {
              if ((local_20 >> (uVar3 & 0xff) & 1) != 0) break;
              uVar3 = uVar3 + 1;
            } while (uVar3 != 0x20);
          }
          else {
            uVar3 = 0;
          }
          local_24 = local_24 << (uVar3 & 0xff);
        }
        local_1c = *(undefined2 *)(param_2 + 0xc);
        break;
      case 2:
        local_28 = 7;
        local_24 = *(int *)(param_2 + 4);
        local_20 = *(uint *)(param_2 + 8);
        if (param_2[0xd] != 0) {
          if ((local_20 & 1) == 0) {
            uVar3 = 1;
            do {
              if ((local_20 >> (uVar3 & 0xff) & 1) != 0) break;
              uVar3 = uVar3 + 1;
            } while (uVar3 != 0x20);
          }
          else {
            uVar3 = 0;
          }
          local_24 = local_24 << (uVar3 & 0xff);
        }
        local_1c = CONCAT11(param_2[0xd],param_2[0xc]);
        local_1a = param_2[0xe];
        break;
      case 3:
        if (param_2[4] == 0) {
          local_28 = 0x10;
        }
        else {
          local_28 = 0x11;
        }
        local_1c = *(undefined2 *)(param_2 + 6);
        break;
      default:
        return -1;
      }
    }
    else {
      if (bVar1 != 0xff) {
        return -1;
      }
      local_28 = 0xff;
    }
    iVar2 = FUN_000b50a8(param_1,0,0,0,1000);
    if (iVar2 == 0) {
      iVar5 = (**(code **)(iVar5 + 0xbc))(iVar4,&local_28,1);
      if (local_28 == 0xff) {
        if (iVar5 == 0) {
          iVar4 = FUN_000b5148(param_1,0);
          iVar4 = -(uint)(iVar4 != 0);
        }
        else {
          FUN_000b4bd2(param_1,0);
          if (rtw_drv_log_level < 2) {
            iVar4 = -1;
          }
          else {
            printk("%s%sRTW: ERROR %s: Fail to send END of cfg parameter, status is 0x%x!\n",&_LC1,
                   &_LC1,"rtw_halmac_cfg_phy_para",iVar5);
            iVar4 = -1;
          }
        }
      }
      else if (iVar5 == 0x4d) {
        iVar4 = FUN_000b5148(param_1,0);
        iVar4 = -(uint)(iVar4 != 0);
      }
      else {
        FUN_000b4bd2(param_1,0);
        iVar4 = 0;
        if (iVar5 != 0) {
          if (rtw_drv_log_level < 2) {
            iVar4 = -1;
          }
          else {
            printk("%s%sRTW: ERROR %s: Fail to cfg parameter, status is 0x%x!\n",&_LC1,&_LC1,
                   "rtw_halmac_cfg_phy_para",iVar5);
            iVar4 = -1;
          }
        }
      }
    }
    else {
      iVar4 = -1;
    }
  }
  return iVar4;
}
