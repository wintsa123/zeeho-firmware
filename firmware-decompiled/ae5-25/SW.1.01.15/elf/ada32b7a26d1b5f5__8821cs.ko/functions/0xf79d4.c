// 功能：实现 odm_read_and_config_mp_8821c_agc_tab_diff：查询、读取或获取所需数据；调用 printk、odm_config_bb_agc_8821c、FUN_000f7670，使用字符串 "%s%sRTW: [PHYDM] ===> %s "，根据条件分支处理，包含循环遍历。
// 名称：odm_read_and_config_mp_8821c_agc_tab_diff
// 地址：0xf79d4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_read_and_config_mp_8821c_agc_tab_diff(int param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_48;
  uint local_44;

  if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] ===> %s\n",&_LC0,&_LC0,"odm_read_and_config_mp_8821c_agc_tab_diff");
  }
  if (1 < param_3) {
    puVar3 = param_2 + (param_3 - 2 & 0xfffffffe) + 2;
    local_44 = 0;
    local_48 = 0;
    uVar6 = 0;
    uVar4 = 1;
    do {
      uVar2 = *param_2;
      uVar5 = param_2[1];
      if ((uVar2 & 0xc0000000) == 0) {
        if (uVar4 != 0) {
          odm_config_bb_agc_8821c(param_1,uVar2,0xffffffff,uVar5);
        }
      }
      else if ((int)uVar2 < 0) {
        uVar1 = (uVar2 & 0x3fffffff) >> 0x1c;
        if (uVar1 == 3) {
          if ((*(uint *)(param_1 + 0x28) & 0x20000000) == 0) {
            uVar6 = 0;
            uVar4 = 1;
          }
          else if (rtw_drv_log_level < 4) {
            uVar6 = 0;
            uVar4 = 1;
          }
          else {
            printk("%s%sRTW: [PHYDM] ENDIF\n",&_LC0);
            uVar6 = 0;
            uVar4 = 1;
          }
        }
        else if (uVar1 == 2) {
          uVar4 = (uVar6 ^ 1) & 0xff;
          if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [PHYDM] ELSE\n",&_LC0);
          }
        }
        else {
          local_48 = uVar2;
          local_44 = uVar5;
          if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [PHYDM] IF or ELSE IF\n",&_LC0);
          }
        }
      }
      else {
        uVar4 = 0;
        if (uVar6 == 0) {
          uVar4 = FUN_000f7670(param_1,local_48,local_44,uVar2,uVar5);
          uVar6 = uVar4;
        }
      }
      param_2 = param_2 + 2;
    } while (param_2 != puVar3);
  }
  return;
}
