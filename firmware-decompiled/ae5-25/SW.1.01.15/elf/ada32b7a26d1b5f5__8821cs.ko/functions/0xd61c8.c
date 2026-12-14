// 功能：实现 phydm_dig_dym_boundary_decision：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: [PHYDM] No-Link, Dyn{Max, Min}={0x%x…"，并访问全局量 LAB_000d61f6，根据条件分支处理。
// 名称：phydm_dig_dym_boundary_decision
// 地址：0xd61c8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_dig_dym_boundary_decision(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar5;
  byte bVar4;

  if ((*(uint *)(param_1 + 0x28) & 1) == 0) {
    cVar1 = *(char *)(param_1 + 0x13c);
joined_r0x000d63dc:
    if (cVar1 == '\0') {
LAB_000d61f6:
      *(undefined1 *)(param_1 + 0x3d5d) = *(undefined1 *)(param_1 + 0x3d61);
      *(undefined1 *)(param_1 + 0x3d5e) = *(undefined1 *)(param_1 + 0x3d60);
      if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] No-Link, Dyn{Max, Min}={0x%x, 0x%x}\n",&_LC0,&_LC0,
               *(undefined1 *)(param_1 + 0x3d61),*(undefined1 *)(param_1 + 0x3d60));
      }
      return;
    }
  }
  else {
    if (rtw_drv_log_level < 4) {
      cVar1 = *(char *)(param_1 + 0x13c);
      goto joined_r0x000d63dc;
    }
    printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC0,&_LC0,"phydm_dig_dym_boundary_decision");
    if (*(char *)(param_1 + 0x13c) == '\0') goto LAB_000d61f6;
    if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] rssi_min=%d, ofst=%d\n",&_LC0,&_LC0,*(undefined1 *)(param_1 + 0x141),
             0xf);
    }
  }
  if (param_2 == 0) {
    bVar4 = *(byte *)(param_1 + 0x141);
    if (bVar4 <= *(byte *)(param_1 + 0x3d61)) {
      if (bVar4 < *(byte *)(param_1 + 0x3d60)) {
        *(byte *)(param_1 + 0x3d5e) = *(byte *)(param_1 + 0x3d60);
        goto LAB_000d62bc;
      }
      *(byte *)(param_1 + 0x3d5e) = bVar4;
      if (*(char *)(param_1 + 0x3d50) == '\0') {
        bVar3 = bVar4 + 0xf;
        goto LAB_000d6422;
      }
      if (*(char *)(param_1 + 0x3d44) == '\0') {
        bVar3 = *(char *)(param_1 + 0x3d5e) + 0xf;
        bVar4 = *(byte *)(param_1 + 0x141);
        goto LAB_000d6422;
      }
LAB_000d62d8:
      if (*(byte *)(param_1 + 0x3d5e) < *(byte *)(param_1 + 0x3d45)) {
        if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] [Limit by Damping] Dig_dyn_min=0x%x -> 0x%x\n",&_LC0,&_LC0,
                 *(byte *)(param_1 + 0x3d5e),*(byte *)(param_1 + 0x3d45));
        }
        *(undefined1 *)(param_1 + 0x3d5e) = *(undefined1 *)(param_1 + 0x3d45);
      }
      goto LAB_000d63fe;
    }
    *(byte *)(param_1 + 0x3d5e) = *(byte *)(param_1 + 0x3d61);
LAB_000d62bc:
    if (*(char *)(param_1 + 0x3d50) != '\0') goto LAB_000d62ca;
    bVar2 = *(byte *)(param_1 + 0x3d5e);
    bVar3 = bVar2 + 0xf;
  }
  else {
    *(undefined1 *)(param_1 + 0x3d5e) = *(undefined1 *)(param_1 + 0x3d60);
    if (*(char *)(param_1 + 0x3d50) != '\0') {
LAB_000d62ca:
      if (*(char *)(param_1 + 0x3d44) != '\0') goto LAB_000d62d8;
    }
LAB_000d63fe:
    bVar2 = *(byte *)(param_1 + 0x3d5e);
    bVar3 = bVar2 + 0xf;
    bVar4 = *(byte *)(param_1 + 0x141);
    if (bVar2 == bVar4) {
      goto LAB_000d6422;
    }
  }
  bVar5 = bVar4 + 0xf;
  bVar4 = bVar2;
  if (bVar5 <= bVar3) {
    bVar3 = bVar5;
  }
LAB_000d6422:
  if (*(byte *)(param_1 + 0x3d5f) < bVar3) {
    *(byte *)(param_1 + 0x3d5d) = *(byte *)(param_1 + 0x3d5f);
  }
  else if (bVar3 < *(byte *)(param_1 + 0x3d60)) {
    *(byte *)(param_1 + 0x3d5d) = *(byte *)(param_1 + 0x3d60);
  }
  else {
    *(byte *)(param_1 + 0x3d5d) = bVar3;
  }
  if ((*(uint *)(param_1 + 0x28) & 1) == 0) {
    return;
  }
  if (rtw_drv_log_level < 4) {
    return;
  }
  printk("%s%sRTW: [PHYDM] Dyn{Max, Min}={0x%x, 0x%x}\n",&_LC0,&_LC0,
         *(undefined1 *)(param_1 + 0x3d5d),bVar4);
  return;
}
