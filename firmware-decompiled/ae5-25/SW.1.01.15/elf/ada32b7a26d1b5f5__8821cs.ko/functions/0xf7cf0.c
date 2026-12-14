// 功能：实现 odm_read_and_config_mp_8821c_phy_reg_mp：查询、读取或获取所需数据；调用 printk、odm_config_bb_phy_8821c、FUN_000f7670，使用字符串 "%s%sRTW: [PHYDM] ===> %s "，根据条件分支处理，包含循环遍历。
// 名称：odm_read_and_config_mp_8821c_phy_reg_mp
// 地址：0xf7cf0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_read_and_config_mp_8821c_phy_reg_mp(int param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;

  if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] ===> %s\n",&_LC0,&_LC0,"odm_read_and_config_mp_8821c_phy_reg_mp");
  }
  puVar2 = array_mp_8821c_phy_reg_mp;
  local_44 = 0;
  local_48 = 0;
  local_4c = 0;
  local_50 = 1;
  do {
    uVar3 = *(uint *)puVar2;
    uVar4 = *(uint *)((int)puVar2 + 4);
    if ((uVar3 & 0xc0000000) == 0) {
      if (local_50 != 0) {
        odm_config_bb_phy_8821c(param_1,uVar3,0xffffffff,uVar4);
      }
    }
    else if ((int)uVar3 < 0) {
      uVar1 = (uVar3 & 0x3fffffff) >> 0x1c;
      if (uVar1 == 3) {
        if ((*(uint *)(param_1 + 0x28) & 0x20000000) == 0) {
          local_4c = 0;
          local_50 = 1;
        }
        else if (rtw_drv_log_level < 4) {
          local_4c = 0;
          local_50 = 1;
        }
        else {
          printk("%s%sRTW: [PHYDM] ENDIF\n",&_LC0,&_LC0);
          local_4c = 0;
          local_50 = 1;
        }
      }
      else if (uVar1 == 2) {
        local_50 = (local_4c ^ 1) & 0xff;
        if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] ELSE\n",&_LC0,&_LC0);
        }
      }
      else {
        local_48 = uVar3;
        local_44 = uVar4;
        if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] IF or ELSE IF\n",&_LC0,&_LC0);
        }
      }
    }
    else if (local_4c == 0) {
      local_50 = FUN_000f7670(param_1,local_48,local_44,uVar3,uVar4);
      local_4c = local_50;
    }
    else {
      local_50 = 0;
    }
    puVar2 = (undefined1 *)((int)puVar2 + 8);
  } while (puVar2 != "odm_read_and_config_mp_8821c_phy_reg_pg");
  return;
}
