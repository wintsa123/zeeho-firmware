// 功能：实现 issue_qos_nulldata：处理相关业务逻辑；调用 _rtw_get_current_time、rtw_rfctl_is_tx_blocked_by_ch_waiting、get_my_bssid、_alloc_mgtxmitframe、update_mgntframe_attrib，使用字符串 "%s%sRTW: %s(%s), ch:%u%s, %d/%d in %u ms "，并访问全局量 LAB_00034348，根据条件分支处理。
// 名称：issue_qos_nulldata
// 地址：0x341d0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
issue_qos_nulldata(int param_1,undefined1 *param_2,ushort param_3,int param_4,int param_5,
                  int param_6)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  ushort uVar7;
  ushort uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ushort uVar15;
  uint uVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  undefined1 *local_40;

  uVar9 = _rtw_get_current_time();
  iVar10 = rtw_rfctl_is_tx_blocked_by_ch_waiting(*(int *)(param_1 + 0x14) + 0x668);
  if (iVar10 == 0) {
    local_40 = param_2;
    if (param_2 == (undefined1 *)0x0) {
      local_40 = (undefined1 *)get_my_bssid(param_1 + 0xb3e);
    }
    iVar10 = 0;
LAB_00034348:
    do {
      iVar12 = rtw_rfctl_is_tx_blocked_by_ch_waiting(*(int *)(param_1 + 0x14) + 0x668);
      iVar18 = 0;
      if (iVar12 == 0) {
        iVar18 = _alloc_mgtxmitframe(param_1 + 0x1038,0);
        if (iVar18 == 0) {
          iVar18 = 0;
        }
        else {
          update_mgntframe_attrib(param_1,iVar18 + 8);
          *(short *)(iVar18 + 0x14) = *(short *)(iVar18 + 0x14) + 2;
          *(undefined1 *)(iVar18 + 100) = 1;
          *(undefined1 *)(iVar18 + 0x73) = 1;
          *(undefined1 *)(iVar18 + 0x48) = 0;
          *(undefined1 *)(iVar18 + 0x6e) = 0;
          _rtw_memset(*(undefined4 *)(iVar18 + 0xd8),0,0x68);
          iVar12 = *(int *)(iVar18 + 0xd8);
          iVar19 = iVar12 + 0x28;
          *(undefined2 *)(iVar12 + 0x28) = 0;
          uVar16 = *(uint *)(param_1 + 0x18);
          if ((uVar16 & 0x10) == 0) {
            if ((uVar16 & 8) == 0) {
              if ((uVar16 & 0x200) != 0) {
                *(undefined2 *)(iVar12 + 0x28) = 0x300;
              }
            }
            else {
              *(undefined2 *)(iVar12 + 0x28) = 0x100;
            }
          }
          else {
            *(undefined2 *)(iVar12 + 0x28) = 0x200;
          }
          if (param_4 != 0) {
            *(ushort *)(iVar12 + 0x28) = *(ushort *)(iVar12 + 0x28) | 0x1000;
          }
          if (*(char *)(iVar18 + 0x6e) != '\0') {
            *(ushort *)(iVar12 + 0x28) = *(ushort *)(iVar12 + 0x28) | 0x2000;
          }
          if (((int)(uint)*(ushort *)(iVar12 + 0x28) >> 8 & 2U |
              (*(ushort *)(iVar12 + 0x28) & 0x1ff) >> 8) == 3) {
            _rtw_memcpy(iVar12 + 0x2c,local_40,6);
            _rtw_memcpy(iVar12 + 0x32,param_1 + 0x4760,6);
            _rtw_memcpy(iVar12 + 0x38,local_40,6);
            _rtw_memcpy(iVar12 + 0x40,param_1 + 0x4760,6);
            *(short *)(iVar18 + 0x14) = *(short *)(iVar18 + 0x14) + 6;
            iVar13 = 6;
          }
          else {
            _rtw_memcpy(iVar12 + 0x2c,local_40,6);
            _rtw_memcpy(iVar12 + 0x32,param_1 + 0x4760,6);
            uVar11 = get_my_bssid(param_1 + 0xb3e);
            _rtw_memcpy(iVar12 + 0x38,uVar11,6);
            iVar13 = 0;
          }
          iVar14 = *(ushort *)(iVar18 + 0x14) - 2;
          uVar7 = *(ushort *)(iVar19 + iVar14);
          uVar8 = param_3 & 0xf;
          *(ushort *)(iVar19 + iVar14) = uVar7 & 0xfff0 | uVar8;
          uVar15 = (*(byte *)(iVar18 + 0x73) & 1) << 4;
          *(ushort *)(iVar19 + iVar14) = uVar15 | uVar7 & 0xffe0 | uVar8;
          *(ushort *)(iVar19 + iVar14) =
               uVar15 | uVar7 & 0xff80 | uVar8 | (*(byte *)(iVar18 + 0x48) & 3) << 5;
          *(ushort *)(iVar12 + 0x3e) =
               *(ushort *)(iVar12 + 0x3e) & 0xf | *(short *)(param_1 + 0x6c4) << 4;
          *(short *)(param_1 + 0x6c4) = *(short *)(param_1 + 0x6c4) + 1;
          *(ushort *)(iVar12 + 0x28) = *(ushort *)(iVar12 + 0x28) & 0xff03 | 200;
          *(int *)(iVar18 + 0x18) = iVar13 + 0x1a;
          *(int *)(iVar18 + 0x1c) = iVar13 + 0x1a;
          if (param_6 < 1) {
            dump_mgntframe(param_1,iVar18);
            iVar18 = 1;
          }
          else {
            iVar18 = dump_mgntframe_and_wait_ack(param_1,iVar18);
          }
        }
      }
      iVar10 = iVar10 + 1;
      iVar12 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
      if ((iVar12 == 1) || (iVar12 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar12 == 1)) {
LAB_00034432:
        if (iVar18 != 0) {
          return 1;
        }
        if (param_5 == 0 || param_6 == 0) {
          return 0;
        }
        if (local_40 == (undefined1 *)0x0) {
          if (rtw_drv_log_level < 4) {
            return 0;
          }
          uVar17 = *(undefined4 *)(param_1 + 0x463c);
          uVar11 = rtw_get_oper_ch(param_1);
          uVar9 = _rtw_get_passing_time_ms(uVar9);
          printk("%s%sRTW: %s(%s), ch:%u%s, %d/%d in %u ms\n",&_LC1,&_LC1,"issue_qos_nulldata",
                 uVar17,uVar11,&_LC1,iVar10,param_5,uVar9);
          return 0;
        }
        if (rtw_drv_log_level < 4) {
          return 0;
        }
        uVar17 = *(undefined4 *)(param_1 + 0x463c);
        uVar1 = *local_40;
        uVar3 = local_40[1];
        uVar2 = local_40[2];
        uVar4 = local_40[3];
        uVar5 = local_40[4];
        uVar6 = local_40[5];
        uVar11 = rtw_get_oper_ch(param_1);
        uVar9 = _rtw_get_passing_time_ms(uVar9);
        printk("%s%sRTW: %s(%s) to %02x:%02x:%02x:%02x:%02x:%02x, ch:%u%s, %d/%d in %u ms\n",&_LC1,
               &_LC1,"issue_qos_nulldata",uVar17,uVar1,uVar3,uVar2,uVar4,uVar5,uVar6,uVar11,&_LC1,
               iVar10,param_5,uVar9);
        return 0;
      }
      if (iVar18 == 0 && (iVar10 < param_5 && 0 < param_6)) {
        rtw_msleep_os(param_6);
        goto LAB_00034348;
      }
      if (param_5 <= iVar10) goto LAB_00034432;
    } while (param_6 == 0 || iVar18 == 0);
    uVar9 = 1;
  }
  else {
    uVar9 = 0;
  }
  return uVar9;
}
