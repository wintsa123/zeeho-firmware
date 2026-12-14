// 功能：实现 proc_get_macid_info：查询、读取或获取所需数据；调用 printk、dump_macid_map、rtw_macid_is_used、rtw_macid_is_bmc、rtw_macid_get_iface_bmp，使用字符串 "%s%sRTW: max_num:%u "，并访问全局量 LAB_00088f34，根据条件分支处理。
// 名称：proc_get_macid_info
// 地址：0x8895a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_macid_info(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined1 *puVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  byte bVar19;
  uint uVar20;
  char *pcVar21;
  undefined *puVar22;
  char *pcVar23;
  undefined *puVar24;
  undefined *puVar25;
  byte local_2e [10];

  iVar12 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  iVar18 = *(int *)(iVar12 + 0x14);
  iVar17 = iVar18 + 0x134;
  local_2e[0] = 0;
  local_2e[1] = 0;
  local_2e[2] = 0;
  local_2e[3] = 0;
  local_2e[4] = 0;
  local_2e[5] = 0;
  if (param_1 == 0) {
    if (((rtw_drv_log_level != 0) &&
        (printk("%s%sRTW: max_num:%u\n",&_LC1,&_LC1,*(undefined1 *)(iVar18 + 0x134)),
        rtw_drv_log_level != 0)) && (printk("%s%sRTW: \n",&_LC1,&_LC1), rtw_drv_log_level != 0)) {
      printk("%s%sRTW: used:\n",&_LC1,&_LC1);
    }
    dump_macid_map(0,iVar18 + 0x138,*(undefined1 *)(iVar18 + 0x134));
    if (((rtw_drv_log_level != 0) && (printk("%s%sRTW: \n",&_LC1,&_LC1), rtw_drv_log_level != 0)) &&
       ((printk("%s%sRTW: %-3s %-3s %-5s %-4s %-17s %-6s %-3s",&_LC1,&_LC1,&_LC195,&_LC194,"ifbmp",
                &_LC200,"macaddr",&_LC198,&_LC197), 2 < *(byte *)(*(int *)(iVar12 + 0x44f0) + 99) &&
        (rtw_drv_log_level != 0)))) {
      printk(&_LC204,"rate_bmp1");
    }
    if (rtw_drv_log_level == 0) {
      if (*(char *)(iVar18 + 0x134) == '\0') goto LAB_00088f34;
LAB_00088a54:
      bVar19 = 0;
      do {
        iVar2 = rtw_macid_is_used(iVar17,bVar19);
        if ((iVar2 != 0) || (*(char *)(iVar18 + (uint)bVar19 + 0x14d) != '\0')) {
          uVar16 = (uint)bVar19;
          iVar2 = iVar18 + uVar16 * 4;
          if (*(int *)(iVar2 + 0x2b8) == 0) {
            pbVar14 = local_2e;
          }
          else {
            pbVar14 = (byte *)(*(int *)(iVar2 + 0x2b8) + 0x21);
          }
          if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              uVar3 = rtw_macid_is_bmc(iVar17,bVar19);
              uVar4 = rtw_macid_get_iface_bmp(iVar17,bVar19);
              uVar5 = rtw_macid_get_ch_g(iVar17,bVar19);
              uVar6 = (uint)*(byte *)(iVar18 + uVar16 + 0x16d);
              if (uVar6 < 7) {
                pcVar21 = (&_ch_width_str)[uVar6];
              }
              else {
                pcVar21 = "CHANNEL_WIDTH_MAX";
              }
              printk("%s%sRTW: %3u %3u  0x%02x %4d %02x:%02x:%02x:%02x:%02x:%02x %6s %3u",&_LC1,
                     &_LC1,uVar16,uVar3,uVar4,uVar5,*pbVar14,pbVar14[1],pbVar14[2],pbVar14[3],
                     pbVar14[4],pbVar14[5],pcVar21,*(undefined1 *)(iVar18 + uVar16 + 0x18d));
            }
            if (2 < *(byte *)(*(int *)(iVar12 + 0x44f0) + 99)) {
              if (rtw_drv_log_level == 0) goto LAB_00088e06;
              printk(&_LC212,*(undefined4 *)(iVar2 + 0x230));
            }
            if (rtw_drv_log_level != 0) {
              uVar3 = *(undefined4 *)(iVar2 + 0x1b0);
              bVar1 = *(byte *)(uVar16 + iVar18 + 0x14d);
              puVar13 = &_LC189;
              if ((bVar1 & 1) == 0) {
                puVar13 = &_LC1;
              }
              if ((char)bVar1 < '\0') {
                uVar4 = 0x151148;
              }
              else {
                uVar4 = *(undefined4 *)(_h2c_msr_role_str + (uint)(bVar1 >> 4) * 4);
              }
              if ((bVar1 & 4) == 0) {
                pcVar21 = "";
              }
              else {
                pcVar21 = " MSINK";
                if ((bVar1 & 8) == 0) {
                  pcVar21 = " MSRC";
                }
              }
              iVar2 = rtw_macid_is_used(iVar17,bVar19);
              pcVar23 = "";
              if (iVar2 == 0) {
                pcVar23 = "[unused]";
              }
              printk(&_LC214,uVar3,puVar13,uVar4,pcVar21,pcVar23);
            }
          }
          else {
            uVar3 = rtw_macid_is_bmc(iVar17,bVar19);
            uVar4 = rtw_macid_get_iface_bmp(iVar17,bVar19);
            uVar5 = rtw_macid_get_ch_g(iVar17,bVar19);
            uVar10 = (uint)*pbVar14;
            uVar8 = (uint)pbVar14[1];
            uVar7 = (uint)pbVar14[2];
            uVar6 = (uint)pbVar14[3];
            uVar20 = (uint)pbVar14[4];
            uVar15 = (uint)pbVar14[5];
            uVar11 = (uint)*(byte *)(iVar18 + uVar16 + 0x16d);
            if (uVar11 < 7) {
              pcVar21 = (&_ch_width_str)[uVar11];
            }
            else {
              pcVar21 = "CHANNEL_WIDTH_MAX";
            }
            uVar11 = (uint)*(byte *)(iVar18 + uVar16 + 0x18d);
            seq_printf(param_1,"%3u %3u  0x%02x %4d %02x:%02x:%02x:%02x:%02x:%02x %6s %3u",uVar16,
                       uVar3,uVar4,uVar5,uVar10,uVar8,uVar7,uVar6,uVar20,uVar15,pcVar21,uVar11);
            bVar1 = *(byte *)(*(int *)(iVar12 + 0x44f0) + 99);
            if (2 < bVar1) {
              seq_printf(param_1," 0x%08X",*(undefined4 *)(iVar2 + 0x230),bVar1,uVar4,uVar5,uVar10,
                         uVar8,uVar7,uVar6,uVar20,uVar15,pcVar21,uVar11);
            }
            uVar3 = *(undefined4 *)(iVar2 + 0x1b0);
            bVar1 = *(byte *)(uVar16 + iVar18 + 0x14d);
            puVar13 = &_LC189;
            if ((bVar1 & 1) == 0) {
              puVar13 = &_LC1;
            }
            if ((char)bVar1 < '\0') {
              uVar4 = 0x151148;
            }
            else {
              uVar4 = *(undefined4 *)(_h2c_msr_role_str + (uint)(bVar1 >> 4) * 4);
            }
            if ((bVar1 & 4) == 0) {
              pcVar23 = "";
            }
            else {
              pcVar23 = " MSINK";
              if ((bVar1 & 8) == 0) {
                pcVar23 = " MSRC";
              }
            }
            iVar2 = rtw_macid_is_used(iVar17,bVar19);
            pcVar9 = "";
            if (iVar2 == 0) {
              pcVar9 = "[unused]";
            }
            seq_printf(param_1," 0x%08X %s %s%s %s\n",uVar3,puVar13,uVar4,pcVar23,pcVar9,uVar8,uVar7
                       ,uVar6,uVar20,uVar15,pcVar21,uVar11);
          }
        }
LAB_00088e06:
        bVar19 = bVar19 + 1;
      } while (bVar19 < *(byte *)(iVar18 + 0x134));
      if (param_1 != 0) goto LAB_00088f26;
    }
    else {
      printk(&_LC208,"rate_bmp0","status");
      if (*(char *)(iVar18 + 0x134) != '\0') goto LAB_00088a54;
    }
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: \n",&_LC1,&_LC1);
    }
  }
  else {
    seq_printf(param_1,"max_num:%u\n",*(undefined1 *)(iVar18 + 0x134));
    seq_printf(param_1,&_LC180);
    seq_printf(param_1,"used:\n");
    dump_macid_map(param_1,iVar18 + 0x138,*(undefined1 *)(iVar18 + 0x134));
    seq_printf(param_1,&_LC180);
    puVar25 = &_LC197;
    puVar24 = &_LC198;
    pcVar23 = "macaddr";
    puVar22 = &_LC200;
    pcVar21 = "ifbmp";
    seq_printf(param_1,"%-3s %-3s %-5s %-4s %-17s %-6s %-3s",&_LC195,&_LC194,"ifbmp",&_LC200,
               "macaddr",&_LC198,&_LC197);
    bVar19 = *(byte *)(*(int *)(iVar12 + 0x44f0) + 99);
    if (2 < bVar19) {
      seq_printf(param_1," %-10s","rate_bmp1",bVar19,pcVar21,puVar22,pcVar23,puVar24,puVar25);
    }
    seq_printf(param_1," %-10s %s\n","rate_bmp0","status",pcVar21,puVar22,pcVar23,puVar24,puVar25);
    if (*(char *)(iVar18 + 0x134) != '\0') goto LAB_00088a54;
LAB_00088f26:
    seq_printf(param_1,&_LC180);
  }
LAB_00088f34:
  puVar13 = _h2c_msr_role_str;
  pcVar21 = (char *)(iVar18 + 0x2b0);
  do {
    pcVar23 = pcVar21 + 1;
    if (*pcVar21 != '\0') {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: %-5s op_num:%u\n",&_LC1,&_LC1,*(undefined4 *)puVar13,*pcVar21);
        }
      }
      else {
        seq_printf(param_1,"%-5s op_num:%u\n",*(undefined4 *)puVar13);
      }
    }
    puVar13 = (undefined1 *)((int)puVar13 + 4);
    pcVar21 = pcVar23;
  } while ((char *)(iVar18 + 0x2b8) != pcVar23);
  return 0;
}
