// 功能：实现 phydm_common_info_self_update：设置、写入或发送数据；调用 phydm_cmn_sta_info_update、printk、phydm_traffic_load_decision、phydm_is_dfs_band，使用字符串 "%s%sRTW: [PHYDM] TP[%d]: ((%d )) bit/sec "，根据条件分支处理，包含循环遍历。
// 名称：phydm_common_info_self_update
// 地址：0xd2d84
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_common_info_self_update(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;

  puVar5 = (undefined4 *)(param_1 + 0x26c);
  uVar8 = 0;
  uVar9 = 0;
  uVar6 = 0;
  cVar2 = '\0';
  cVar7 = '\0';
  do {
    puVar5 = puVar5 + 1;
    puVar4 = (ushort *)*puVar5;
    if ((puVar4 != (ushort *)0x0) && ((*puVar4 & 1) != 0)) {
      cVar7 = cVar7 + '\x01';
      if (cVar7 == '\x01') {
        uVar9 = uVar6;
      }
      phydm_cmn_sta_info_update(param_1,uVar6 & 0xff);
      uVar8 = (uint)puVar4[0x25] + (uint)puVar4[0x24];
      if (((*(uint *)(param_1 + 0x28) & 0x1000000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] TP[%d]: ((%d )) bit/sec\n",&_LC0,&_LC0,uVar6,uVar8);
      }
      if (1 < uVar8) {
        cVar2 = cVar2 + '\x01';
      }
    }
    uVar6 = uVar6 + 1;
  } while (puVar5 != (undefined4 *)(param_1 + 0x2ec));
  if (cVar7 == '\x01') {
    *(undefined1 *)(param_1 + 0x148) = 1;
    *(uint *)(param_1 + 0x14c) = uVar9;
    *(uint *)(param_1 + 0x150) = uVar8;
    *(undefined1 *)(param_1 + 0x206) = 0;
    if (((*(uint *)(param_1 + 0x28) & 0x1000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] one_entry_tp=((%d)), pre_one_entry_tp=((%d))\n",&_LC0,&_LC0,uVar8,
             *(undefined4 *)(param_1 + 0x154));
    }
    uVar9 = *(uint *)(param_1 + 0x150);
    uVar6 = *(uint *)(param_1 + 0x154);
    if ((uVar6 < uVar9 && uVar6 < 3) && ((uint)*(ushort *)(param_1 + 0x204) < uVar9 - uVar6)) {
      *(undefined1 *)(param_1 + 0x206) = 1;
    }
    *(uint *)(param_1 + 0x154) = uVar9;
  }
  else {
    *(undefined1 *)(param_1 + 0x148) = 0;
  }
  *(undefined1 *)(param_1 + 0x158) = *(undefined1 *)(param_1 + 0x159);
  *(undefined1 *)(param_1 + 0x15a) = *(undefined1 *)(param_1 + 0x15b);
  *(char *)(param_1 + 0x159) = cVar7;
  *(char *)(param_1 + 0x15b) = cVar2;
  phydm_traffic_load_decision(param_1);
  *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 2;
  uVar1 = phydm_is_dfs_band(param_1);
  *(undefined1 *)(param_1 + 0xa8) = uVar1;
  *(undefined2 *)(param_1 + 0x5a0) = 0;
  if (*(char *)(param_1 + 0x13c) == '\0') {
    *(undefined1 *)(param_1 + 0x13e) = 0;
    bVar3 = *(byte *)(param_1 + 0x13d);
  }
  else if (*(char *)(param_1 + 0x13d) == '\0') {
    *(undefined1 *)(param_1 + 0x13e) = 1;
    bVar3 = 0;
  }
  else {
    bVar3 = 0;
    *(undefined1 *)(param_1 + 0x13e) = 0;
  }
  *(byte *)(param_1 + 0x13f) = bVar3 & 1;
  *(char *)(param_1 + 0x13d) = *(char *)(param_1 + 0x13c);
  return;
}
