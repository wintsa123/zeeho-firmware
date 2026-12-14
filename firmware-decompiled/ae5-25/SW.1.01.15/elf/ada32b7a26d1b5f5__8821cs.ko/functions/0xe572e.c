// 功能：实现 phydm_fahm_set：设置、写入或发送数据；调用 printk、odm_set_bb_reg、period、phydm_fahm_th_update_chk、phydm_pause_func，使用字符串 "%s%sRTW: [PHYDM] numer_opt=%d, denom_opt=%d, …"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_fahm_set
// 地址：0xe572e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_fahm_set(int param_1,uint param_2,uint param_3,uint param_4,ushort param_5,
                   undefined1 param_6,undefined1 param_7)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_38;
  undefined2 local_33;
  undefined4 local_31;
  undefined4 local_2d;
  undefined1 local_29;

  local_33 = 0;
  local_31 = 0;
  local_2d = 0;
  local_29 = 0;
  local_38 = 0x20;
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] numer_opt=%d, denom_opt=%d, period=%d\n",&_LC1,&_LC1,param_2,param_3,
           param_5);
  }
  cVar1 = *(char *)(param_1 + 0x58);
  if (cVar1 == '\x01') {
    uVar5 = 0;
    uVar6 = 0x1cf8;
    uVar4 = 0x994;
  }
  else if (cVar1 == '\x02') {
    uVar5 = 0x1e5c;
    uVar6 = 0x1e58;
    uVar4 = 0x1e60;
  }
  else {
    uVar5 = 0x97c;
    uVar6 = 0x978;
    uVar4 = 0x890;
    if (cVar1 != '\0') {
      uVar5 = 0;
      uVar6 = 0;
      uVar4 = 0;
    }
  }
  if ((*(byte *)(param_1 + 0x3f71) != param_2) || (*(byte *)(param_1 + 0x3f72) != param_3)) {
    odm_set_bb_reg(param_1,uVar4,0xe0,param_2);
    odm_set_bb_reg(param_1,uVar4,0x7000,param_3);
    *(byte *)(param_1 + 0x3f71) = (byte)param_2;
    *(byte *)(param_1 + 0x3f72) = (byte)param_3;
    if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
      bVar3 = (((byte)param_2 | (byte)param_3) ^ 1) & 1;
    }
    else {
      bVar3 = 1;
    }
    *(byte *)(param_1 + 0x3f73) = bVar3;
    odm_set_bb_reg(param_1,uVar4,0x10);
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] fahm_inclu_cck=%d\n",&_LC1,&_LC1,*(undefined1 *)(param_1 + 0x3f73));
    }
  }
  if (*(ushort *)(param_1 + 0x3f9c) != param_5) {
    if (*(byte *)(param_1 + 0x58) == 1) {
      odm_set_bb_reg(param_1,uVar6,0xffff00,param_5);
    }
    else if ((*(byte *)(param_1 + 0x58) & 0xfd) == 0) {
      odm_set_bb_reg(param_1,uVar6,0xff000000,(char)param_5);
      odm_set_bb_reg(param_1,uVar5,0xff,param_5 >> 8);
    }
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] Update FAHM period ((%d)) -> ((%d))\n",&_LC1,&_LC1,
             *(undefined2 *)(param_1 + 0x3f9c),param_5);
    }
    *(ushort *)(param_1 + 0x3f9c) = param_5;
  }
  iVar2 = phydm_fahm_th_update_chk(param_1,param_4,&local_33,&local_38,param_6,param_7);
  if (iVar2 != 0) {
    if (param_4 < 2) {
      if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] DIG Free Run\n",&_LC1,&_LC1);
      }
    }
    else {
      iVar2 = phydm_pause_func(param_1,0,1,1,1,&local_38);
      if (iVar2 == 0) {
        if ((*(uint *)(param_1 + 0x28) & 0x8000) == 0) {
          return;
        }
        if (rtw_drv_log_level < 4) {
          return;
        }
        printk("%s%sRTW: [PHYDM] pause DIG Fail\n",&_LC1,&_LC1);
        return;
      }
      if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] pause DIG=0x%x\n",&_LC1,&_LC1,local_38);
      }
    }
    *(uint *)(param_1 + 0x3f6c) = param_4;
    *(char *)(param_1 + 0x3f9e) = (char)local_38;
    odm_move_memory(param_1,param_1 + 0x3f74,&local_33,0xb);
    phydm_fahm_set_th_reg(param_1);
  }
  return;
}
