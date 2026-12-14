// 功能：实现 phydm_nhm_set：设置、写入或发送数据；调用 printk、odm_set_bb_reg、period、phydm_nhm_th_update_chk、phydm_pause_func，使用字符串 "%s%sRTW: [PHYDM] [%s]===> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_nhm_set
// 地址：0xe31dc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_nhm_set(int param_1,int param_2,int param_3,int param_4,uint param_5,short param_6,
                  undefined1 param_7,undefined1 param_8)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_30;
  undefined2 local_2b;
  undefined4 local_29;
  undefined4 local_25;
  undefined1 local_21;

  local_2b = 0;
  local_29 = 0;
  local_25 = 0;
  local_21 = 0;
  local_30 = 0x20;
  if (((((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC3,&_LC3,"phydm_nhm_set"),
      (*(uint *)(param_1 + 0x28) & 0x8000) != 0)) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] incld{tx, cca}={%d, %d}, divi_opt=%d, period=%d\n",&_LC3,&_LC3,param_2,
           param_3,param_4,param_6);
  }
  uVar3 = *(uint *)(param_1 + 0x50);
  if ((uVar3 & 0x820e6) == 0) {
    uVar4 = 0x894;
    if ((uVar3 & 0x334c000) == 0) {
      uVar2 = 0x890;
    }
    else {
      uVar4 = 0x1e40;
      uVar2 = 0x1e60;
    }
  }
  else {
    uVar4 = 0x990;
    uVar2 = 0x994;
  }
  if (((*(int *)(param_1 + 0x6128) != param_2) || (*(int *)(param_1 + 0x612c) != param_3)) ||
     (*(int *)(param_1 + 0x6130) != param_4)) {
    if ((uVar3 & 0x219) == 0) {
      odm_set_bb_reg(param_1,uVar2,0xf00,param_2 << 2 | param_4 << 3 | param_3 << 1 | 1);
    }
    else {
      odm_set_bb_reg(param_1,uVar2,0x700,param_3 << 1 | param_2 << 2 | 1);
    }
    *(int *)(param_1 + 0x6128) = param_2;
    *(int *)(param_1 + 0x612c) = param_3;
    *(int *)(param_1 + 0x6130) = param_4;
  }
  if (*(short *)(param_1 + 0x6158) != param_6) {
    odm_set_bb_reg(param_1,uVar4,0xffff0000,param_6);
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] Update NHM period ((%d)) -> ((%d))\n",&_LC3,&_LC3,
             *(undefined2 *)(param_1 + 0x6158),param_6);
    }
    *(short *)(param_1 + 0x6158) = param_6;
  }
  iVar1 = phydm_nhm_th_update_chk(param_1,param_5,&local_2b,&local_30,param_7,param_8);
  if (iVar1 != 0) {
    if (param_5 < 2) {
      if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] DIG Free Run\n",&_LC3,&_LC3);
      }
    }
    else {
      iVar1 = phydm_pause_func(param_1,0,1,1,1,&local_30);
      if (iVar1 == 0) {
        if ((*(uint *)(param_1 + 0x28) & 0x8000) == 0) {
          return;
        }
        if (rtw_drv_log_level < 4) {
          return;
        }
        printk("%s%sRTW: [PHYDM] pause DIG Fail\n",&_LC3,&_LC3);
        return;
      }
      if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] pause DIG=0x%x\n",&_LC3,&_LC3,local_30);
      }
    }
    *(uint *)(param_1 + 0x6124) = param_5;
    *(char *)(param_1 + 0x615a) = (char)local_30;
    odm_move_memory(param_1,param_1 + 0x6134,&local_2b,0xb);
    phydm_nhm_set_th_reg(param_1);
  }
  return;
}
