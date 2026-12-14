// 功能：实现 dump_sec_cam_ent：输出日志或调试信息；调用 security_type_str、printk、seq_printf，使用字符串 "%s%sRTW: 0x%04x %02x:%02x:%02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。
// 名称：dump_sec_cam_ent
// 地址：0x18b94
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_sec_cam_ent(int param_1,ushort *param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  ushort uVar11;
  undefined1 uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  ushort uVar23;
  uint uVar24;
  undefined4 uVar25;
  uint uVar26;

  if (param_3 < 0) {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        uVar26 = (uint)*param_2;
        uVar13 = param_2[1];
        uVar1 = *(undefined1 *)((int)param_2 + 3);
        uVar14 = param_2[2];
        uVar2 = *(undefined1 *)((int)param_2 + 5);
        uVar15 = param_2[3];
        uVar3 = *(undefined1 *)((int)param_2 + 7);
        uVar16 = param_2[4];
        uVar4 = *(undefined1 *)((int)param_2 + 9);
        uVar17 = param_2[5];
        uVar5 = *(undefined1 *)((int)param_2 + 0xb);
        uVar18 = param_2[6];
        uVar6 = *(undefined1 *)((int)param_2 + 0xd);
        uVar19 = param_2[7];
        uVar7 = *(undefined1 *)((int)param_2 + 0xf);
        uVar20 = param_2[8];
        uVar8 = *(undefined1 *)((int)param_2 + 0x11);
        uVar21 = param_2[9];
        uVar9 = *(undefined1 *)((int)param_2 + 0x13);
        uVar22 = param_2[10];
        uVar10 = *(undefined1 *)((int)param_2 + 0x15);
        uVar23 = param_2[0xb];
        uVar12 = *(undefined1 *)((int)param_2 + 0x17);
        uVar24 = (uVar26 & 0x1f) >> 2;
        if ((*param_2 & 0x200) != 0) {
          uVar24 = uVar24 | 0x10;
        }
        uVar25 = security_type_str(uVar24);
        uVar11 = *param_2;
        printk("%s%sRTW: 0x%04x %02x:%02x:%02x:%02x:%02x:%02x %02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x %3u %-8s %2u %2u %5u\n"
               ,&_LC1,&_LC1,uVar26,(char)uVar13,uVar1,(char)uVar14,uVar2,(char)uVar15,uVar3,
               (char)uVar16,uVar4,(char)uVar17,uVar5,(char)uVar18,uVar6,(char)uVar19,uVar7,
               (char)uVar20,uVar8,(char)uVar21,uVar9,(char)uVar22,uVar10,(char)uVar23,uVar12,
               uVar26 & 3,uVar25,(uVar11 & 0x3f) >> 5,(uVar11 & 0x7f) >> 6,uVar11 >> 0xf);
      }
    }
    else {
      uVar26 = (uint)*param_2;
      uVar13 = param_2[1];
      uVar1 = *(undefined1 *)((int)param_2 + 3);
      uVar14 = param_2[2];
      uVar2 = *(undefined1 *)((int)param_2 + 5);
      uVar15 = param_2[3];
      uVar3 = *(undefined1 *)((int)param_2 + 7);
      uVar16 = param_2[4];
      uVar4 = *(undefined1 *)((int)param_2 + 9);
      uVar17 = param_2[5];
      uVar5 = *(undefined1 *)((int)param_2 + 0xb);
      uVar18 = param_2[6];
      uVar6 = *(undefined1 *)((int)param_2 + 0xd);
      uVar19 = param_2[7];
      uVar7 = *(undefined1 *)((int)param_2 + 0xf);
      uVar20 = param_2[8];
      uVar8 = *(undefined1 *)((int)param_2 + 0x11);
      uVar21 = param_2[9];
      uVar10 = *(undefined1 *)((int)param_2 + 0x13);
      uVar22 = param_2[10];
      uVar9 = *(undefined1 *)((int)param_2 + 0x15);
      uVar23 = param_2[0xb];
      uVar12 = *(undefined1 *)((int)param_2 + 0x17);
      uVar24 = (uVar26 & 0x1f) >> 2;
      if ((*param_2 & 0x200) != 0) {
        uVar24 = uVar24 | 0x10;
      }
      uVar25 = security_type_str(uVar24);
      uVar11 = *param_2;
      seq_printf(param_1,
                 "0x%04x %02x:%02x:%02x:%02x:%02x:%02x %02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x %3u %-8s %2u %2u %5u\n"
                 ,uVar26,(char)uVar13,uVar1,(char)uVar14,uVar2,(char)uVar15,uVar3,(char)uVar16,uVar4
                 ,(char)uVar17,uVar5,(char)uVar18,uVar6,(char)uVar19,uVar7,(char)uVar20,uVar8,
                 (char)uVar21,uVar10,(char)uVar22,uVar9,(char)uVar23,uVar12,uVar26 & 3,uVar25,
                 (uVar11 & 0x3f) >> 5,(uVar11 & 0x7f) >> 6,uVar11 >> 0xf);
    }
  }
  else if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      uVar26 = (uint)*param_2;
      uVar13 = param_2[1];
      uVar1 = *(undefined1 *)((int)param_2 + 3);
      uVar14 = param_2[2];
      uVar2 = *(undefined1 *)((int)param_2 + 5);
      uVar15 = param_2[3];
      uVar3 = *(undefined1 *)((int)param_2 + 7);
      uVar16 = param_2[4];
      uVar4 = *(undefined1 *)((int)param_2 + 9);
      uVar17 = param_2[5];
      uVar5 = *(undefined1 *)((int)param_2 + 0xb);
      uVar18 = param_2[6];
      uVar6 = *(undefined1 *)((int)param_2 + 0xd);
      uVar19 = param_2[7];
      uVar7 = *(undefined1 *)((int)param_2 + 0xf);
      uVar20 = param_2[8];
      uVar8 = *(undefined1 *)((int)param_2 + 0x11);
      uVar21 = param_2[9];
      uVar9 = *(undefined1 *)((int)param_2 + 0x13);
      uVar22 = param_2[10];
      uVar10 = *(undefined1 *)((int)param_2 + 0x15);
      uVar23 = param_2[0xb];
      uVar12 = *(undefined1 *)((int)param_2 + 0x17);
      uVar24 = (uVar26 & 0x1f) >> 2;
      if ((*param_2 & 0x200) != 0) {
        uVar24 = uVar24 | 0x10;
      }
      uVar25 = security_type_str(uVar24);
      uVar11 = *param_2;
      printk("%s%sRTW: %2u 0x%04x %02x:%02x:%02x:%02x:%02x:%02x %02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x %3u %-8s %2u %2u %5u\n"
             ,&_LC1,&_LC1,param_3,uVar26,(char)uVar13,uVar1,(char)uVar14,uVar2,(char)uVar15,uVar3,
             (char)uVar16,uVar4,(char)uVar17,uVar5,(char)uVar18,uVar6,(char)uVar19,uVar7,
             (char)uVar20,uVar8,(char)uVar21,uVar9,(char)uVar22,uVar10,(char)uVar23,uVar12,
             uVar26 & 3,uVar25,(uVar11 & 0x3f) >> 5,(uVar11 & 0x7f) >> 6,uVar11 >> 0xf);
    }
  }
  else {
    uVar26 = (uint)*param_2;
    uVar13 = param_2[1];
    uVar1 = *(undefined1 *)((int)param_2 + 3);
    uVar14 = param_2[2];
    uVar2 = *(undefined1 *)((int)param_2 + 5);
    uVar15 = param_2[3];
    uVar3 = *(undefined1 *)((int)param_2 + 7);
    uVar16 = param_2[4];
    uVar4 = *(undefined1 *)((int)param_2 + 9);
    uVar17 = param_2[5];
    uVar5 = *(undefined1 *)((int)param_2 + 0xb);
    uVar18 = param_2[6];
    uVar6 = *(undefined1 *)((int)param_2 + 0xd);
    uVar19 = param_2[7];
    uVar7 = *(undefined1 *)((int)param_2 + 0xf);
    uVar20 = param_2[8];
    uVar8 = *(undefined1 *)((int)param_2 + 0x11);
    uVar21 = param_2[9];
    uVar9 = *(undefined1 *)((int)param_2 + 0x13);
    uVar22 = param_2[10];
    uVar10 = *(undefined1 *)((int)param_2 + 0x15);
    uVar23 = param_2[0xb];
    uVar12 = *(undefined1 *)((int)param_2 + 0x17);
    uVar24 = (uVar26 & 0x1f) >> 2;
    if ((*param_2 & 0x200) != 0) {
      uVar24 = uVar24 | 0x10;
    }
    uVar25 = security_type_str(uVar24);
    uVar11 = *param_2;
    seq_printf(param_1,
               "%2u 0x%04x %02x:%02x:%02x:%02x:%02x:%02x %02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x %3u %-8s %2u %2u %5u\n"
               ,param_3,uVar26,(char)uVar13,uVar1,(char)uVar14,uVar2,(char)uVar15,uVar3,(char)uVar16
               ,uVar4,(char)uVar17,uVar5,(char)uVar18,uVar6,(char)uVar19,uVar7,(char)uVar20,uVar8,
               (char)uVar21,uVar9,(char)uVar22,uVar10,(char)uVar23,uVar12,uVar26 & 3,uVar25,
               (uVar11 & 0x3f) >> 5,(uVar11 & 0x7f) >> 6,uVar11 >> 0xf);
  }
  return;
}
