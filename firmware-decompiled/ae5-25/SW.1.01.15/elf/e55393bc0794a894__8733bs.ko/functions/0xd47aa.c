// 功能：实现 phydm_set_crc32_cnt2_rate：设置、写入或发送数据；调用 phydm_is_ofdm_rate、phydm_is_ht_rate、phydm_is_vht_rate、printk、phydm_rate_2_rate_digit，使用字符串 "%s%sRTW: [PHYDM] [FA CNT] rate_idx = (0x%x) i…"，并访问全局量 LAB_000d489a，根据条件分支处理。
// 名称：phydm_set_crc32_cnt2_rate
// 地址：0xd47aa
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_crc32_cnt2_rate(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_30;
  undefined4 local_2c;

  uVar3 = phydm_is_ofdm_rate();
  uVar4 = phydm_is_ht_rate(param_1,param_2);
  uVar5 = phydm_is_vht_rate(param_1,param_2);
  if (((uVar3 | uVar4 | uVar5) & 0xff) == 0) {
    if (((*(uint *)(param_1 + 0x28) & 8) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [FA CNT] rate_idx = (0x%x) is not supported !\n",&_LC0,&_LC0,param_2)
      ;
    }
    cVar1 = *(char *)(param_1 + 0x58);
    if (cVar1 == '\x01') goto LAB_000d489a;
    if (cVar1 == '\x02') goto LAB_000d48b4;
    if (cVar1 != '\0') {
      return;
    }
  }
  else {
    cVar1 = *(char *)(param_1 + 0x58);
    if (cVar1 == '\x01') {
LAB_000d489a:
      uVar7 = 0x30000000;
      local_2c = 0xf000000;
      local_30 = 0x7f0000;
      uVar9 = 0xf000;
      uVar8 = 0xb04;
      goto LAB_000d47fa;
    }
    if (cVar1 == '\x02') {
LAB_000d48b4:
      uVar7 = 0xc0;
      local_2c = 0xf000;
      local_30 = 0x7f0000;
      uVar9 = 0xf00;
      uVar8 = 0x1eb8;
      goto LAB_000d47fa;
    }
    if (cVar1 != '\0') {
      uVar7 = 0;
      local_2c = 0;
      local_30 = 0;
      uVar9 = 0;
      uVar8 = 0;
      goto LAB_000d47fa;
    }
  }
  uVar7 = 0;
  local_2c = 0;
  local_30 = 0x7f0000;
  uVar9 = 0xf000;
  uVar8 = 0xf04;
LAB_000d47fa:
  uVar2 = (undefined1)param_2;
  if (uVar3 == 0) {
    if (uVar4 == 0) {
      if (uVar5 != 0) {
        uVar9 = phydm_rate_2_rate_digit(param_1,param_2);
        iVar6 = phydm_rate_to_num_ss(param_1,param_2);
        odm_set_bb_reg(param_1,uVar8,local_2c,uVar9);
        odm_set_bb_reg(param_1,uVar8,uVar7,iVar6 + -1);
        *(undefined1 *)(param_1 + 0x60ad) = uVar2;
      }
    }
    else {
      uVar7 = phydm_rate_2_rate_digit(param_1,param_2);
      odm_set_bb_reg(param_1,uVar8,local_30,uVar7);
      *(undefined1 *)(param_1 + 0x60a1) = uVar2;
    }
  }
  else {
    uVar7 = phydm_legacy_rate_2_spec_rate(param_1,param_2);
    odm_set_bb_reg(param_1,uVar8,uVar9,uVar7);
    *(undefined1 *)(param_1 + 0x6095) = uVar2;
  }
  return;
}
