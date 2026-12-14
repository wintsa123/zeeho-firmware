// 功能：实现 rtw_android_priv_cmd：处理相关业务逻辑；调用 rtw_lock_suspend、__memzero、rtw_unlock_suspend、arm_copy_from_user、printk，使用字符串 "%s%sRTW: WARN %s: invalid private command (%d…"，并访问全局量 LAB_00085c8c，按多分支选择处理路径。
// 名称：rtw_android_priv_cmd
// 地址：0x85b18
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char * rtw_android_priv_cmd(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char **ppcVar9;
  size_t sVar10;
  uint uVar11;
  undefined4 uVar12;
  char *pcVar13;
  undefined4 uVar14;
  uint uVar15;
  char *pcVar16;
  char *pcVar17;
  undefined4 uVar18;
  int iVar19;
  char *local_38;
  int local_34;
  undefined2 local_2a;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar19 = *(int *)(param_1 + 0x480);
  rtw_lock_suspend();
  uVar11 = *(uint *)(param_2 + 0x10);
  if (uVar11 == 0) {
    pcVar17 = (char *)0xffffffea;
    goto LAB_00085c8c;
  }
  if (*(char *)(iVar19 + 0x2af5) == '\x01') {
    pcVar17 = (char *)0xffffffea;
    goto LAB_00085c8c;
  }
  uVar15 = *(uint *)(((uint)&local_38 & 0xffffe000) + 8);
  if (uVar11 < 0xfffffff4 && uVar11 + 0xc <= uVar15) {
    uVar15 = 0;
  }
  if (uVar15 != 0) {
    ppcVar9 = &local_24;
    iVar5 = 0xc;
LAB_00085c84:
    __memzero(ppcVar9,iVar5);
    pcVar17 = (char *)0xfffffff2;
LAB_00085c8c:
    rtw_unlock_suspend();
    return pcVar17;
  }
  iVar5 = arm_copy_from_user(&local_24,uVar11,0xc);
  if (iVar5 != 0) {
    ppcVar9 = (char **)((int)register0x00000054 + (-0x18 - iVar5));
    goto LAB_00085c84;
  }
  if (*(char *)(iVar19 + 0x2af5) == '\x01') {
    pcVar17 = (char *)0xfffffff2;
    goto LAB_00085c8c;
  }
  if ((char *)0x2000 < local_1c) {
    if (rtw_drv_log_level < 3) {
      pcVar17 = (char *)0xfffffff2;
    }
    else {
      local_38 = local_1c;
      printk("%s%sRTW: WARN %s: invalid private command (%d)\n",&_LC5,&_LC5,"rtw_android_priv_cmd");
      pcVar17 = (char *)0xfffffff2;
    }
    goto LAB_00085c8c;
  }
  pcVar6 = (char *)dbg_rtw_zmalloc(local_1c + 1,1,"rtw_android_priv_cmd",0x296);
  pcVar17 = local_1c;
  if (pcVar6 == (char *)0x0) {
    if (rtw_drv_log_level < 4) {
      pcVar17 = (char *)0xfffffff4;
    }
    else {
      printk("%s%sRTW: %s: failed to allocate memory\n",&_LC5,&_LC5,"rtw_android_priv_cmd");
      pcVar17 = (char *)0xfffffff4;
    }
    goto LAB_00085c8c;
  }
  pcVar16 = *(char **)(((uint)&local_38 & 0xffffe000) + 8);
  pcVar7 = local_24 + (int)local_1c;
  pcVar8 = pcVar7;
  if (!CARRY4((uint)local_24,(uint)local_1c)) {
    pcVar8 = pcVar7 + (-1 - (int)pcVar16);
  }
  pcVar13 = pcVar16;
  if (!CARRY4((uint)local_24,(uint)local_1c) && pcVar7 <= pcVar16) {
    pcVar13 = (char *)0x0;
  }
  if (pcVar13 != (char *)0x0) {
    if (rtw_drv_log_level < 4) {
      pcVar17 = (char *)0xfffffff2;
    }
    else {
      pcVar8 = (char *)printk("%s%sRTW: %s: failed to access memory\n",&_LC5,&_LC5,
                              "rtw_android_priv_cmd");
      pcVar17 = (char *)0xfffffff2;
    }
    goto LAB_00085de6;
  }
  if (!CARRY4((uint)local_24,(uint)local_1c) && local_24 + (int)local_1c <= pcVar16) {
    pcVar16 = (char *)0x0;
  }
  if (pcVar16 == (char *)0x0) {
    pcVar8 = (char *)arm_copy_from_user(pcVar6,local_24,local_1c);
  }
  else {
    pcVar8 = local_1c;
  }
  if (pcVar8 != (char *)0x0) {
    pcVar8 = (char *)__memzero(pcVar6 + ((int)pcVar17 - (int)pcVar8),pcVar8);
    pcVar17 = (char *)0xfffffff2;
    goto LAB_00085de6;
  }
  pcVar6[(int)local_1c] = '\0';
  if (3 < rtw_drv_log_level) {
    local_38 = pcVar6;
    local_34 = param_2;
    printk("%s%sRTW: %s: Android private cmd \"%s\" on %s\n",&_LC5,&_LC5,"rtw_android_priv_cmd");
  }
  uVar11 = rtw_android_cmdstr_to_num(pcVar6);
  if (((uVar11 & 0xffffffef) == 0) ||
     ((iVar5 = hal_chk_wl_func(iVar19,2), iVar5 == 0 && (uVar11 - 0x1c < 5))))
  goto switchD_00085c26_caseD_1;
  switch(uVar11) {
  case 1:
  case 2:
  case 3:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x1f:
    break;
  case 4:
    pcVar8 = (char *)rtw_android_get_rssi(param_1,pcVar6,local_1c);
    goto LAB_00085d84;
  case 5:
    pcVar8 = (char *)rtw_android_get_link_speed(param_1,pcVar6,local_1c);
    goto LAB_00085d84;
  case 0xf:
    _rtw_memcpy(pcVar6,*(undefined4 *)(param_1 + 0x1d8),6);
    pcVar8 = (char *)0x6;
    goto LAB_00085d8e;
  default:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: Unknown PRIVATE command %s - ignored\n",&_LC5,&_LC5,pcVar6);
    }
    pcVar6[0] = 'O';
    pcVar6[1] = 'K';
    pcVar6[2] = '\0';
    pcVar8 = (char *)0x2;
    goto LAB_00085d8e;
  case 0x11:
    pcVar8 = (char *)rtw_android_setband(param_1,pcVar6,local_1c);
    goto LAB_00085d84;
  case 0x12:
    pcVar8 = (char *)rtw_android_getband(param_1,pcVar6,local_1c);
    goto LAB_00085d84;
  case 0x13:
    pcVar8 = (char *)rtw_android_set_country(param_1,pcVar6,local_1c);
    goto LAB_00085d84;
  case 0x17:
    sVar10 = strlen(DAT_00180afc);
    pcVar8 = (char *)rtw_cfg80211_set_mgnt_wpsp2pie
                               (param_1,pcVar6 + sVar10 + 3,(int)local_1c - (sVar10 + 3),
                                (byte)pcVar6[sVar10 + 1] - 0x30);
    *(undefined1 *)(*(int *)(iVar19 + 0x14) + 0xd29) = 1;
    goto LAB_00085d84;
  case 0x18:
    pcVar8 = (char *)rtw_android_set_miracast_mode(param_1,pcVar6,local_1c);
    goto LAB_00085d84;
  case 0x19:
    pcVar8 = (char *)rtw_android_get_macaddr(param_1,pcVar6,local_1c);
    goto LAB_00085d84;
  case 0x1a:
    pcVar8 = (char *)rtw_android_set_block_scan(param_1,pcVar6,local_1c);
    goto LAB_00085d84;
  case 0x1b:
    pcVar8 = (char *)rtw_android_set_block(param_1,pcVar6,local_1c);
LAB_00085d84:
    pcVar17 = pcVar8;
    if ((int)pcVar8 < 0) goto LAB_00085de6;
    if (pcVar8 == (char *)0x0) break;
    goto LAB_00085d8e;
  case 0x1c:
    if (*(char *)(iVar19 + 0x4508) == '\x02') {
      rtw_wfd_enable(iVar19,1);
    }
    break;
  case 0x1d:
    if (*(char *)(iVar19 + 0x4508) == '\x02') {
      rtw_wfd_enable(iVar19,0);
    }
    break;
  case 0x1e:
    if (*(char *)(iVar19 + 0x4508) == '\x02') {
      uVar4 = get_int_from_command(pcVar6);
      rtw_wfd_set_ctrl_port(iVar19,uVar4);
    }
    break;
  case 0x20:
    if (*(char *)(iVar19 + 0x4508) == '\x02') {
      bVar2 = get_int_from_command(pcVar6);
      *(byte *)(iVar19 + 0x4548) = bVar2 & 3;
    }
    break;
  case 0x21:
    uVar3 = rtw_atoi(pcVar6 + 9);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: DTIM=%d\n",&_LC5,&_LC5,uVar3);
    }
    rtw_lps_change_dtim_cmd(iVar19,uVar3);
    break;
  case 0x22:
    uVar12 = get_int_from_command(pcVar6);
    rtw_set_macaddr_acl(iVar19,1,uVar12);
    break;
  case 0x23:
    local_2a = 0;
    local_28 = 0;
    macstr2num(&local_2a,pcVar6 + 0x16);
    rtw_acl_add_sta(iVar19,1,&local_2a);
    break;
  case 0x24:
    local_2a = 0;
    local_28 = 0;
    macstr2num(&local_2a,pcVar6 + 0x19);
    rtw_acl_remove_sta(iVar19,1,&local_2a);
    break;
  case 0x25:
    rtw_p2p_enable(iVar19,0);
    break;
  case 0x27:
    rtw_set_external_auth_status(iVar19,pcVar6 + 0x10,local_1c + -0x10);
    break;
  case 0x28:
    pcVar17 = pcVar6;
    pcVar8 = "v5.14.2.1-48-g54206815b.20221004_COEX20210319-5555";
    do {
      pcVar16 = pcVar8;
      pcVar7 = pcVar17;
      uVar12 = *(undefined4 *)(pcVar16 + 4);
      uVar14 = *(undefined4 *)(pcVar16 + 8);
      uVar18 = *(undefined4 *)(pcVar16 + 0xc);
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar16;
      *(undefined4 *)(pcVar7 + 4) = uVar12;
      *(undefined4 *)(pcVar7 + 8) = uVar14;
      *(undefined4 *)(pcVar7 + 0xc) = uVar18;
      pcVar17 = pcVar7 + 0x10;
      pcVar8 = pcVar16 + 0x10;
    } while (pcVar16 + 0x10 != "55");
    cVar1 = pcVar16[0x12];
    pcVar17[0] = '5';
    pcVar17[1] = '5';
    pcVar7[0x12] = cVar1;
    pcVar8 = (char *)0x32;
    goto LAB_00085d8e;
  }
switchD_00085c26_caseD_1:
  if ((int)local_1c < 1) {
    pcVar8 = (char *)0x0;
LAB_00085d98:
    if (3 < rtw_drv_log_level) {
      local_38 = pcVar8;
      printk("%s%sRTW: %s: bytes_written = %d\n",&_LC5,&_LC5,"rtw_android_priv_cmd");
    }
    local_20 = local_1c;
  }
  else {
    *pcVar6 = '\0';
    pcVar8 = (char *)0x0;
LAB_00085d8e:
    if ((int)local_1c <= (int)pcVar8) goto LAB_00085d98;
    local_20 = pcVar8 + 1;
  }
  pcVar17 = *(char **)(((uint)&local_38 & 0xffffe000) + 8);
  if (!CARRY4((uint)local_24,(uint)local_20) && local_24 + (int)local_20 <= pcVar17) {
    pcVar17 = (char *)0x0;
  }
  pcVar8 = local_24;
  pcVar7 = local_20;
  if (pcVar17 == (char *)0x0) {
    pcVar8 = (char *)arm_copy_to_user(local_24,pcVar6);
    pcVar7 = pcVar8;
  }
  pcVar17 = (char *)0x0;
  if (pcVar7 != (char *)0x0) {
    if (rtw_drv_log_level < 4) {
      pcVar17 = (char *)0xfffffff2;
    }
    else {
      pcVar8 = (char *)printk("%s%sRTW: %s: failed to copy data to user buffer\n",&_LC5,&_LC5,
                              "rtw_android_priv_cmd");
      pcVar17 = (char *)0xfffffff2;
    }
  }
LAB_00085de6:
  rtw_unlock_suspend(pcVar8);
  local_38 = (char *)0x3d5;
  dbg_rtw_mfree(pcVar6,local_1c + 1,1,"rtw_android_priv_cmd");
  return pcVar17;
}
