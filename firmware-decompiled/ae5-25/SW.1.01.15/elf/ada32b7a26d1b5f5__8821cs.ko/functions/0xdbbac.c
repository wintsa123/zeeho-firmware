// 功能：实现 phydm_cfo_tracking：处理相关业务逻辑；调用 printk、phydm_cfo_tracking_reset、__aeabi_uidiv、__aeabi_idiv、phydm_set_crystal_cap，使用字符串 "%s%sRTW: [PHYDM] %s ======> "，并访问全局量 LAB_000dbdfe，根据条件分支处理。
// 名称：phydm_cfo_tracking
// 地址：0xdbbac
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_cfo_tracking(int param_1)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined *puVar5;
  undefined4 *puVar7;
  undefined4 *puVar6;
  byte bVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int local_40;
  undefined *local_2c;

  if ((*(uint *)(param_1 + 0x18) & 0x4000) == 0) {
    return;
  }
  cVar1 = *(char *)(param_1 + 0x3eae);
  if (((*(uint *)(param_1 + 0x28) & 0x4000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC0,&_LC0,"phydm_cfo_tracking");
  }
  if ((*(char *)(param_1 + 0x13c) == '\0') || (*(char *)(param_1 + 0x148) == '\0')) {
    phydm_cfo_tracking_reset(param_1);
    if ((*(uint *)(param_1 + 0x28) & 0x4000) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: [PHYDM] is_linked=%d, one_entry_only=%d\n",&_LC0,&_LC0,
           *(undefined1 *)(param_1 + 0x13c),*(undefined1 *)(param_1 + 0x148));
    return;
  }
  if (*(int *)(param_1 + 0x3ed8) == *(int *)(param_1 + 0x3edc)) {
    if ((*(uint *)(param_1 + 0x28) & 0x4000) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: [PHYDM] Pkt cnt doesn\'t change\n",&_LC0,&_LC0);
    return;
  }
  *(int *)(param_1 + 0x3edc) = *(int *)(param_1 + 0x3ed8);
  if (*(char *)(param_1 + 0x90) == '\0') {
    iVar13 = 0;
    bVar3 = 0;
  }
  else {
    bVar8 = 0;
    bVar3 = 0;
    iVar13 = 0;
    local_2c = &_LC9;
    do {
      uVar10 = (uint)bVar8;
      if ((*(byte *)(param_1 + 0x189) >> uVar10 & 1) != 0) {
        bVar3 = bVar3 + 1;
        iVar9 = param_1 + uVar10 * 4;
        uVar12 = *(uint *)(iVar9 + 0x3eb4);
        iVar4 = (uVar12 ^ (int)uVar12 >> 0x1f) - ((int)uVar12 >> 0x1f);
        iVar4 = (iVar4 >> 1) + iVar4 * 2;
        iVar11 = *(int *)(iVar9 + 0x3ec4);
        if (iVar11 == 0) {
          local_40 = 0;
        }
        else {
          local_40 = __aeabi_uidiv(iVar4,iVar11);
        }
        if (((*(uint *)(param_1 + 0x28) & 0x4000) != 0) && (3 < rtw_drv_log_level)) {
          puVar5 = (undefined *)((int)uVar12 >> 0x20 & 0x1692a4);
          if (rtw_drv_log_level < 3) {
            puVar5 = local_2c;
          }
          printk("%s%sRTW: [PHYDM] [Path-%d] CFO_sum=((%d)), cnt=((%d)), CFO_avg=((%s%d))kHz\n",
                 &_LC0,&_LC0,uVar10,iVar4,iVar11,puVar5,local_40);
        }
        if (*(int *)(iVar9 + 0x3eb4) < 0) {
          iVar13 = iVar13 - local_40;
        }
        else {
          iVar13 = iVar13 + local_40;
        }
      }
      bVar8 = bVar8 + 1;
    } while (bVar8 < *(byte *)(param_1 + 0x90));
    if (1 < bVar3) {
      iVar13 = __aeabi_idiv(iVar13,bVar3);
    }
  }
  *(int *)(param_1 + 0x3ed4) = iVar13;
  if (((*(uint *)(param_1 + 0x28) & 0x4000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] path_cnt=%d, CFO_avg_path=%d kHz\n",&_LC0,&_LC0,bVar3,iVar13);
  }
  cVar2 = *(char *)(param_1 + 0x90);
  if (cVar2 != '\0') {
    puVar6 = (undefined4 *)(param_1 + 0x3eb4);
    do {
      puVar7 = puVar6 + 1;
      *puVar6 = 0;
      puVar6[4] = 0;
      puVar6 = puVar7;
    } while ((undefined4 *)(param_1 + 0x3eb8 + (uint)(byte)(cVar2 - 1) * 4) != puVar7);
  }
  if (*(char *)(param_1 + 0x3ead) == '\0') {
    if (0x28 < iVar13 + 0x14U) {
      *(undefined1 *)(param_1 + 0x3ead) = 1;
      goto LAB_000dbdfe;
    }
LAB_000dbec6:
    if (*(char *)(param_1 + 0x40c) == '\0') goto LAB_000dbe4c;
LAB_000dbece:
    *(undefined1 *)(param_1 + 0x3ead) = 0;
    phydm_set_crystal_cap(param_1,*(undefined1 *)(param_1 + 0x3eb0));
    if ((*(uint *)(param_1 + 0x28) & 0x4000) == 0) {
      cVar2 = *(char *)(param_1 + 0x3ead);
    }
    else {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [PHYDM] [BT]Disable CFO_track\n",&_LC0,&_LC0);
        if (*(char *)(param_1 + 0x3ead) == '\0') goto LAB_000dbe4c;
        goto LAB_000dbe06;
      }
      cVar2 = *(char *)(param_1 + 0x3ead);
    }
    if (cVar2 == '\0') {
      return;
    }
  }
  else {
    if (iVar13 + 10U < 0x15) {
      *(undefined1 *)(param_1 + 0x3ead) = 0;
      goto LAB_000dbec6;
    }
LAB_000dbdfe:
    if (*(char *)(param_1 + 0x40c) != '\0') goto LAB_000dbece;
  }
LAB_000dbe06:
  iVar4 = (int)cVar1;
  if (iVar13 < 0xb) {
    if (iVar13 < -10) {
      iVar4 = (int)(char)(cVar1 + -1);
    }
  }
  else {
    iVar4 = (int)(char)(cVar1 + '\x01');
  }
  if ((*(uint *)(param_1 + 0x50) & 0x3dc4000) == 0 && 0x3f < iVar4) {
    bVar3 = 0x3f;
  }
  else {
    bVar3 = (byte)iVar4 & ~(byte)(iVar4 >> 0x1f);
  }
  phydm_set_crystal_cap(param_1,bVar3);
LAB_000dbe4c:
  if (((*(uint *)(param_1 + 0x28) & 0x4000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] X_cap{Curr,Default}={0x%x,0x%x}\n",&_LC0,&_LC0,
           *(undefined1 *)(param_1 + 0x3eae),*(undefined1 *)(param_1 + 0x3eb0));
  }
  return;
}
