// 功能：实现 phydm_get_new_igi：初始化、分配或创建对象并建立所需关联；调用 printk、phydm_new_igi_by_fa，使用字符串 "%s%sRTW: [PHYDM] pre_rssi_min <= rssi_min "，并访问全局量 LAB_000d66d2，根据条件分支处理。
// 名称：phydm_get_new_igi
// 地址：0xd6500
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint phydm_get_new_igi(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined2 local_1b;
  undefined1 local_19;

  local_1b = 0;
  local_19 = 0;
  if (*(char *)(param_1 + 0x13c) == '\0') {
    local_1b = 0x102;
  }
  else if (*(byte *)(param_1 + 0x141) < *(byte *)(param_1 + 0x143)) {
    local_1b = 0x204;
  }
  else {
    if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] pre_rssi_min <= rssi_min\n",&_LC0,&_LC0);
    }
    local_1b = 0x102;
  }
  local_19 = 2;
  if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] step = {-%d, +%d, +%d}\n",&_LC0,&_LC0,2,local_1b._1_1_,
           (undefined1)local_1b);
  }
  if (*(char *)(param_1 + 0x13e) != '\0') {
    if (param_4 == 0) {
      uVar2 = (uint)*(byte *)(param_1 + 0x3d5e);
    }
    else {
      uVar2 = (uint)*(byte *)(param_1 + 0x141);
      if (0x27 < uVar2) {
        uVar2 = 0x28;
      }
      if (((*(uint *)(param_1 + 0x28) & 1) == 0) || (rtw_drv_log_level < 4)) goto LAB_000d66d2;
      printk("%s%sRTW: [PHYDM] DFS band:IgiMax=0x%x\n",&_LC0,&_LC0,*(undefined1 *)(param_1 + 0x3d5d)
            );
    }
    if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] First connect: foce IGI=0x%x\n",&_LC0,&_LC0,uVar2);
    }
    goto LAB_000d66d2;
  }
  if (*(char *)(param_1 + 0x13c) != '\0') {
    if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] Adjust IGI @ linked\n",&_LC0,&_LC0);
    }
    if ((((*(byte *)(param_1 + 0x59a) < 5) && (param_3 < *(uint *)(param_1 + 0x3d78))) &&
        (*(char *)(param_1 + 0x140) != '\0')) &&
       (iVar4 = *(int *)(param_1 + 0x50), iVar4 != 0x40000 && (iVar4 != 0x80 && iVar4 != 0x800))) {
      *(undefined1 *)(param_1 + 0x3d5e) = 0x1c;
      if ((*(uint *)(param_1 + 0x28) & 1) == 0) {
        uVar2 = 0x1c;
      }
      else if (rtw_drv_log_level < 4) {
        uVar2 = 0x1c;
      }
      else {
        uVar2 = 0x1c;
        printk("%s%sRTW: [PHYDM] Beacon_num=%d,force igi=0x%x\n",&_LC0,&_LC0,
               *(byte *)(param_1 + 0x59a),0x1c);
      }
    }
    else {
      uVar2 = phydm_new_igi_by_fa(param_1,param_2,param_3,&local_1b);
    }
    goto LAB_000d66d2;
  }
  if ((*(uint *)(param_1 + 0x28) & 1) == 0) {
    if (*(char *)(param_1 + 0x13f) != '\0') {
      uVar2 = (uint)*(byte *)(param_1 + 0x3d60);
      goto LAB_000d66d2;
    }
  }
  else {
    if (rtw_drv_log_level < 4) {
      if (*(char *)(param_1 + 0x13f) != '\0') {
        uVar2 = (uint)*(byte *)(param_1 + 0x3d60);
        goto LAB_000d66d2;
      }
    }
    else {
      printk("%s%sRTW: [PHYDM] Adjust IGI before link\n",&_LC0,&_LC0);
      if (*(char *)(param_1 + 0x13f) != '\0') {
        uVar2 = (uint)*(byte *)(param_1 + 0x3d60);
        if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] First disconnect:foce IGI to lower bound\n",&_LC0,&_LC0);
        }
        goto LAB_000d66d2;
      }
      if ((*(uint *)(param_1 + 0x28) & 1) == 0) goto LAB_000d67b4;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [PHYDM] Pre_IGI=((0x%x)), FA=((%d))\n",&_LC0,&_LC0,param_2,param_3);
    }
  }
LAB_000d67b4:
  uVar2 = phydm_new_igi_by_fa(param_1,param_2,param_3,&local_1b);
LAB_000d66d2:
  uVar3 = (uint)*(byte *)(param_1 + 0x3d5e);
  if (*(byte *)(param_1 + 0x3d5e) < uVar2) {
    uVar3 = uVar2;
  }
  uVar3 = uVar3 & 0xff;
  uVar2 = (uint)*(byte *)(param_1 + 0x3d5d);
  bVar1 = uVar2 <= uVar3;
  if (bVar1) {
    uVar3 = uVar2;
  }
  *(bool *)(param_1 + 0x3d54) = bVar1;
  if ((((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) &&
     ((printk("%s%sRTW: [PHYDM] igi_dyn_up_hit=%d\n",&_LC0,&_LC0),
      (*(uint *)(param_1 + 0x28) & 1) != 0 && (3 < rtw_drv_log_level)))) {
    printk("%s%sRTW: [PHYDM] fa_metrics = %d, IGI: 0x%x -> 0x%x\n",&_LC0,&_LC0,param_3,
           *(undefined1 *)(param_1 + 0x3d53),uVar3);
  }
  return uVar3;
}
