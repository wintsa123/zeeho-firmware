// 功能：实现 phydm_dig_dym_boundary_decision：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: [PHYDM] No-Link, Dyn{Max, Min}={0x%x…"，并访问全局量 LAB_000d38c2，根据条件分支处理。
// 名称：phydm_dig_dym_boundary_decision
// 地址：0xd3892
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_dig_dym_boundary_decision(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar5;
  byte bVar4;

  if ((*(uint *)(param_1 + 0x28) & 1) == 0) {
    cVar1 = *(char *)(param_1 + 0x118c);
joined_r0x000d3ab2:
    if (cVar1 == '\0') {
LAB_000d38c2:
      *(undefined1 *)(param_1 + 0x5ee1) = *(undefined1 *)(param_1 + 0x5ee5);
      *(undefined1 *)(param_1 + 0x5ee2) = *(undefined1 *)(param_1 + 0x5ee4);
      if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] No-Link, Dyn{Max, Min}={0x%x, 0x%x}\n",&_LC0,&_LC0,
               *(undefined1 *)(param_1 + 0x5ee5),*(undefined1 *)(param_1 + 0x5ee4));
      }
      return;
    }
  }
  else {
    if (rtw_drv_log_level < 4) {
      cVar1 = *(char *)(param_1 + 0x118c);
      goto joined_r0x000d3ab2;
    }
    printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC0,&_LC0,"phydm_dig_dym_boundary_decision");
    if (*(char *)(param_1 + 0x118c) == '\0') goto LAB_000d38c2;
    if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] rssi_min=%d, ofst=%d\n",&_LC0,&_LC0,*(undefined1 *)(param_1 + 0x1191)
             ,0xf);
    }
  }
  if (param_2 == 0) {
    bVar4 = *(byte *)(param_1 + 0x1191);
    if (bVar4 <= *(byte *)(param_1 + 0x5ee5)) {
      if (bVar4 < *(byte *)(param_1 + 0x5ee4)) {
        *(byte *)(param_1 + 0x5ee2) = *(byte *)(param_1 + 0x5ee4);
        goto LAB_000d398e;
      }
      *(byte *)(param_1 + 0x5ee2) = bVar4;
      if (*(char *)(param_1 + 0x5ed4) == '\0') {
        bVar3 = bVar4 + 0xf;
        goto LAB_000d3afa;
      }
      if (*(char *)(param_1 + 0x5ec8) == '\0') {
        bVar3 = *(char *)(param_1 + 0x5ee2) + 0xf;
        bVar4 = *(byte *)(param_1 + 0x1191);
        goto LAB_000d3afa;
      }
LAB_000d39aa:
      if (*(byte *)(param_1 + 0x5ee2) < *(byte *)(param_1 + 0x5ec9)) {
        if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] [Limit by Damping] Dig_dyn_min=0x%x -> 0x%x\n",&_LC0,&_LC0,
                 *(byte *)(param_1 + 0x5ee2),*(byte *)(param_1 + 0x5ec9));
        }
        *(undefined1 *)(param_1 + 0x5ee2) = *(undefined1 *)(param_1 + 0x5ec9);
      }
      goto LAB_000d3ad4;
    }
    *(byte *)(param_1 + 0x5ee2) = *(byte *)(param_1 + 0x5ee5);
LAB_000d398e:
    if (*(char *)(param_1 + 0x5ed4) != '\0') goto LAB_000d399c;
    bVar2 = *(byte *)(param_1 + 0x5ee2);
    bVar3 = bVar2 + 0xf;
  }
  else {
    *(undefined1 *)(param_1 + 0x5ee2) = *(undefined1 *)(param_1 + 0x5ee4);
    if (*(char *)(param_1 + 0x5ed4) != '\0') {
LAB_000d399c:
      if (*(char *)(param_1 + 0x5ec8) != '\0') goto LAB_000d39aa;
    }
LAB_000d3ad4:
    bVar2 = *(byte *)(param_1 + 0x5ee2);
    bVar3 = bVar2 + 0xf;
    bVar4 = *(byte *)(param_1 + 0x1191);
    if (bVar2 == bVar4) {
      goto LAB_000d3afa;
    }
  }
  bVar5 = bVar4 + 0xf;
  bVar4 = bVar2;
  if (bVar5 <= bVar3) {
    bVar3 = bVar5;
  }
LAB_000d3afa:
  if (*(byte *)(param_1 + 0x5ee3) < bVar3) {
    *(byte *)(param_1 + 0x5ee1) = *(byte *)(param_1 + 0x5ee3);
  }
  else if (bVar3 < *(byte *)(param_1 + 0x5ee4)) {
    *(byte *)(param_1 + 0x5ee1) = *(byte *)(param_1 + 0x5ee4);
  }
  else {
    *(byte *)(param_1 + 0x5ee1) = bVar3;
  }
  if ((*(uint *)(param_1 + 0x28) & 1) == 0) {
    return;
  }
  if (rtw_drv_log_level < 4) {
    return;
  }
  printk("%s%sRTW: [PHYDM] Dyn{Max, Min}={0x%x, 0x%x}\n",&_LC0,&_LC0,
         *(undefined1 *)(param_1 + 0x5ee1),bVar4);
  return;
}
