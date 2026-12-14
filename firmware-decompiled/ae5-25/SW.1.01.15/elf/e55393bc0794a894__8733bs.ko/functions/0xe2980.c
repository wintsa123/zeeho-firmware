// 功能：实现 phydm_nhm_get_result：查询、读取或获取所需数据；调用 printk、odm_set_bb_reg、phydm_nhm_check_rdy、phydm_nhm_racing_release、odm_read_4byte，使用字符串 "%s%sRTW: [PHYDM] [%s]===> "，根据条件分支处理，包含循环遍历。
// 名称：phydm_nhm_get_result
// 地址：0xe2980
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int phydm_nhm_get_result(int param_1)

{
  int iVar1;
  byte *pbVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint local_14;

  local_14 = 0;
  if ((*(uint *)(param_1 + 0x50) & 0x820e6) == 0) {
    if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
      uVar5 = 0x890;
    }
    else {
      uVar5 = 0x1e60;
    }
  }
  else {
    uVar5 = 0x994;
  }
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC3,&_LC3,"phydm_nhm_get_result");
  }
  if ((*(uint *)(param_1 + 0x50) & 0xcbffff) != 0) {
    odm_set_bb_reg(param_1,uVar5,2,0);
  }
  iVar1 = phydm_nhm_check_rdy(param_1);
  if (iVar1 == 0) {
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] Get NHM report Fail\n",&_LC3,&_LC3);
    }
    phydm_nhm_racing_release(param_1);
  }
  else {
    if ((*(uint *)(param_1 + 0x50) & 0x820e6) == 0) {
      if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
        local_14 = odm_read_4byte(param_1,0x8d8);
        local_14 = odm_convert_to_le32();
        odm_move_memory(param_1,param_1 + 0x613f,&local_14,4);
        local_14 = odm_read_4byte(param_1,0x8dc);
        local_14 = odm_convert_to_le32();
        odm_move_memory(param_1,param_1 + 0x6143,&local_14,4);
        local_14 = odm_read_4byte(param_1,0x8d0);
        *(char *)(param_1 + 0x6147) = (char)(local_14 >> 0x10);
        *(char *)(param_1 + 0x6148) = (char)(local_14 >> 0x18);
        local_14 = odm_read_4byte(param_1,0x8d4);
        *(char *)(param_1 + 0x6149) = (char)(local_14 >> 0x10);
        *(char *)(param_1 + 0x614a) = (char)(local_14 >> 0x18);
        uVar4 = local_14 & 0xffff;
      }
      else {
        local_14 = odm_read_4byte(param_1,0x2d40);
        local_14 = odm_convert_to_le32();
        odm_move_memory(param_1,param_1 + 0x613f,&local_14,4);
        local_14 = odm_read_4byte(param_1,0x2d44);
        local_14 = odm_convert_to_le32();
        odm_move_memory(param_1,param_1 + 0x6143,&local_14,4);
        local_14 = odm_read_4byte(param_1,0x2d48);
        local_14 = odm_convert_to_le32();
        odm_move_memory(param_1,param_1 + 0x6147,&local_14,4);
        local_14 = odm_read_4byte(param_1,0x2d4c);
        uVar4 = local_14 & 0xffff;
      }
    }
    else {
      local_14 = odm_read_4byte(param_1,0xfa8);
      local_14 = odm_convert_to_le32();
      odm_move_memory(param_1,param_1 + 0x613f,&local_14,4);
      local_14 = odm_read_4byte(param_1,0xfac);
      local_14 = odm_convert_to_le32();
      odm_move_memory(param_1,param_1 + 0x6143,&local_14,4);
      local_14 = odm_read_4byte(param_1,0xfb0);
      local_14 = odm_convert_to_le32();
      odm_move_memory(param_1,param_1 + 0x6147,&local_14,4);
      local_14 = odm_read_4byte(param_1,0xfb4);
      uVar4 = local_14 & 0xffff;
    }
    *(short *)(param_1 + 0x6162) = (short)uVar4;
    if (((0xfff9 < *(ushort *)(param_1 + 0x6158)) && ((*(uint *)(param_1 + 0x28) & 0x8000) != 0)) &&
       (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] NHM valid time = %d, valid: %d percent\n",&_LC3,&_LC3,uVar4,
             (int)(uVar4 * 100) >> 0x10);
    }
    pbVar2 = (byte *)(param_1 + 0x613e);
    uVar3 = 0;
    do {
      pbVar2 = pbVar2 + 1;
      uVar3 = *pbVar2 + uVar3;
    } while (pbVar2 != (byte *)(param_1 + 0x614a));
    *(char *)(param_1 + 0x6160) = (char)uVar3;
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] NHM_Rpt[%d](H->L)[%d %d %d %d %d %d %d %d %d %d %d %d]\n",&_LC3,&_LC3
             ,*(undefined1 *)(param_1 + 0x6166),*(undefined1 *)(param_1 + 0x614a),
             *(undefined1 *)(param_1 + 0x6149),*(undefined1 *)(param_1 + 0x6148),
             *(undefined1 *)(param_1 + 0x6147),*(undefined1 *)(param_1 + 0x6146),
             *(undefined1 *)(param_1 + 0x6145),*(undefined1 *)(param_1 + 0x6144),
             *(undefined1 *)(param_1 + 0x6143),*(undefined1 *)(param_1 + 0x6142),
             *(undefined1 *)(param_1 + 0x6141),*(undefined1 *)(param_1 + 0x6140),
             *(undefined1 *)(param_1 + 0x613f));
    }
    phydm_nhm_racing_release(param_1);
    if (0xff < uVar3) {
      if ((*(uint *)(param_1 + 0x28) & 0x8000) == 0) {
        iVar1 = 0;
      }
      else if (rtw_drv_log_level < 4) {
        iVar1 = 0;
      }
      else {
        printk("%s%sRTW: [PHYDM] [Warning] Invalid NHM RPT, total=%d\n",&_LC3,&_LC3,uVar3);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}
