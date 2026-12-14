// 功能：实现 phydm_nhm_get_result：查询、读取或获取所需数据；调用 printk、odm_set_bb_reg、phydm_nhm_check_rdy、phydm_nhm_racing_release、odm_read_4byte，使用字符串 "%s%sRTW: [PHYDM] [%s]===> "，根据条件分支处理，包含循环遍历。
// 名称：phydm_nhm_get_result
// 地址：0xe284c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int phydm_nhm_get_result(int param_1)

{
  int iVar1;
  byte *pbVar2;
  ushort uVar3;
  undefined4 uVar4;
  uint local_14;

  local_14 = 0;
  if ((*(uint *)(param_1 + 0x50) & 0x820e6) == 0) {
    uVar4 = 0x890;
  }
  else {
    uVar4 = 0x994;
  }
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC1,&_LC1,"phydm_nhm_get_result");
  }
  if ((*(uint *)(param_1 + 0x50) & 0xcbffff) != 0) {
    odm_set_bb_reg(param_1,uVar4,2,0);
  }
  iVar1 = phydm_nhm_check_rdy(param_1);
  if (iVar1 == 0) {
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] Get NHM report Fail\n",&_LC1,&_LC1);
    }
    phydm_nhm_racing_release(param_1);
  }
  else {
    if ((*(uint *)(param_1 + 0x50) & 0x820e6) == 0) {
      local_14 = odm_read_4byte(param_1,0x8d8);
      local_14 = odm_convert_to_le32();
      odm_move_memory(param_1,param_1 + 0x3f1f,&local_14,4);
      local_14 = odm_read_4byte(param_1,0x8dc);
      local_14 = odm_convert_to_le32();
      odm_move_memory(param_1,param_1 + 0x3f23,&local_14,4);
      local_14 = odm_read_4byte(param_1,0x8d0);
      *(char *)(param_1 + 0x3f27) = (char)(local_14 >> 0x10);
      *(char *)(param_1 + 0x3f28) = (char)(local_14 >> 0x18);
      local_14 = odm_read_4byte(param_1,0x8d4);
      *(char *)(param_1 + 0x3f29) = (char)(local_14 >> 0x10);
      *(char *)(param_1 + 0x3f2a) = (char)(local_14 >> 0x18);
    }
    else {
      local_14 = odm_read_4byte(param_1,0xfa8);
      local_14 = odm_convert_to_le32();
      odm_move_memory(param_1,param_1 + 0x3f1f,&local_14,4);
      local_14 = odm_read_4byte(param_1,0xfac);
      local_14 = odm_convert_to_le32();
      odm_move_memory(param_1,param_1 + 0x3f23,&local_14,4);
      local_14 = odm_read_4byte(param_1,0xfb0);
      local_14 = odm_convert_to_le32();
      odm_move_memory(param_1,param_1 + 0x3f27,&local_14,4);
      local_14 = odm_read_4byte(param_1,0xfb4);
    }
    *(short *)(param_1 + 0x3f42) = (short)local_14;
    if (((0xfff9 < *(ushort *)(param_1 + 0x3f38)) && ((*(uint *)(param_1 + 0x28) & 0x8000) != 0)) &&
       (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] NHM valid time = %d, valid: %d percent\n",&_LC1,&_LC1,
             local_14 & 0xffff,(int)((local_14 & 0xffff) * 100) >> 0x10);
    }
    pbVar2 = (byte *)(param_1 + 0x3f1e);
    uVar3 = 0;
    do {
      pbVar2 = pbVar2 + 1;
      uVar3 = *pbVar2 + uVar3;
    } while (pbVar2 != (byte *)(param_1 + 0x3f2a));
    *(char *)(param_1 + 0x3f40) = (char)uVar3;
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] NHM_Rpt[%d](H->L)[%d %d %d %d %d %d %d %d %d %d %d %d]\n",&_LC1,&_LC1
             ,*(undefined1 *)(param_1 + 0x3f46),*(undefined1 *)(param_1 + 0x3f2a),
             *(undefined1 *)(param_1 + 0x3f29),*(undefined1 *)(param_1 + 0x3f28),
             *(undefined1 *)(param_1 + 0x3f27),*(undefined1 *)(param_1 + 0x3f26),
             *(undefined1 *)(param_1 + 0x3f25),*(undefined1 *)(param_1 + 0x3f24),
             *(undefined1 *)(param_1 + 0x3f23),*(undefined1 *)(param_1 + 0x3f22),
             *(undefined1 *)(param_1 + 0x3f21),*(undefined1 *)(param_1 + 0x3f20),
             *(undefined1 *)(param_1 + 0x3f1f));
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
        printk("%s%sRTW: [PHYDM] [Warning] Invalid NHM RPT, total=%d\n",&_LC1,&_LC1,uVar3);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}
