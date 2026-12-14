// 功能：实现 issue_nulldata：处理相关业务逻辑；调用 _rtw_get_current_time、rtw_rfctl_is_tx_blocked_by_ch_waiting、get_my_bssid、_alloc_mgtxmitframe、update_mgntframe_attrib，使用字符串 "%s%sRTW: %s(%s), ch:%u%s, %d/%d in %u ms "，并访问全局量 LAB_00033fe4，根据条件分支处理。
// 名称：issue_nulldata
// 地址：0x33ece
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 issue_nulldata(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  ushort uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  undefined1 *local_40;

  uVar8 = _rtw_get_current_time();
  iVar9 = rtw_rfctl_is_tx_blocked_by_ch_waiting(*(int *)(param_1 + 0x14) + 0x668);
  uVar14 = 0;
  if (iVar9 == 0) {
    local_40 = param_2;
    if (param_2 == (undefined1 *)0x0) {
      local_40 = (undefined1 *)get_my_bssid(param_1 + 0xb3e);
    }
    iVar9 = 0;
LAB_00033fe4:
    do {
      iVar15 = 0;
      if (((param_1 != 0) &&
          (iVar10 = rtw_rfctl_is_tx_blocked_by_ch_waiting(*(int *)(param_1 + 0x14) + 0x668),
          iVar10 == 0)) && (iVar10 = _alloc_mgtxmitframe(param_1 + 0x1038,0), iVar10 != 0)) {
        update_mgntframe_attrib(param_1,iVar10 + 8);
        *(undefined1 *)(iVar10 + 0x76) = 0;
        _rtw_memset(*(undefined4 *)(iVar10 + 0xd8),0,0x68);
        iVar15 = *(int *)(iVar10 + 0xd8);
        *(undefined2 *)(iVar15 + 0x28) = 0;
        uVar12 = *(uint *)(param_1 + 0x18);
        if ((uVar12 & 0x10) == 0) {
          if ((uVar12 & 8) != 0) {
            *(undefined2 *)(iVar15 + 0x28) = 0x100;
            goto LAB_00033f1e;
          }
          if ((uVar12 & 0x200) == 0) goto LAB_00033f1e;
          *(undefined2 *)(iVar15 + 0x28) = 0x300;
          if (param_3 != 0) goto LAB_00034066;
LAB_00034084:
          _rtw_memcpy(iVar15 + 0x2c,local_40,6);
          _rtw_memcpy(iVar15 + 0x32,param_1 + 0x4760,6);
          _rtw_memcpy(iVar15 + 0x38,local_40,6);
          _rtw_memcpy(iVar15 + 0x40,param_1 + 0x4760,6);
          *(short *)(iVar10 + 0x14) = *(short *)(iVar10 + 0x14) + 6;
          iVar11 = 6;
        }
        else {
          *(undefined2 *)(iVar15 + 0x28) = 0x200;
LAB_00033f1e:
          if (param_3 != 0) {
LAB_00034066:
            uVar7 = *(ushort *)(iVar15 + 0x28);
            uVar12 = uVar7 | 0x1000;
            *(short *)(iVar15 + 0x28) = (short)uVar12;
            if (((int)uVar12 >> 8 & 2U | (uVar7 & 0x1ff) >> 8) == 3) goto LAB_00034084;
          }
          _rtw_memcpy(iVar15 + 0x2c,local_40,6);
          _rtw_memcpy(iVar15 + 0x32,param_1 + 0x4760,6);
          uVar14 = get_my_bssid(param_1 + 0xb3e);
          _rtw_memcpy(iVar15 + 0x38,uVar14,6);
          iVar11 = 0;
        }
        *(ushort *)(iVar15 + 0x3e) =
             *(ushort *)(iVar15 + 0x3e) & 0xf | *(short *)(param_1 + 0x6c4) << 4;
        *(short *)(param_1 + 0x6c4) = *(short *)(param_1 + 0x6c4) + 1;
        *(ushort *)(iVar15 + 0x28) = *(ushort *)(iVar15 + 0x28) & 0xff03 | 0x48;
        *(int *)(iVar10 + 0x18) = iVar11 + 0x18;
        *(int *)(iVar10 + 0x1c) = iVar11 + 0x18;
        if (param_5 < 1) {
          dump_mgntframe(param_1,iVar10);
          iVar15 = 1;
        }
        else {
          iVar15 = dump_mgntframe_and_wait_ack(param_1,iVar10);
        }
      }
      iVar9 = iVar9 + 1;
      iVar10 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
      if ((iVar10 == 1) || (iVar10 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar10 == 1)) {
LAB_000340e0:
        if (iVar15 != 0) {
          return 1;
        }
        if (param_4 == 0 || param_5 == 0) {
          return 0;
        }
        if (local_40 == (undefined1 *)0x0) {
          if (rtw_drv_log_level < 4) {
            return 0;
          }
          uVar13 = *(undefined4 *)(param_1 + 0x463c);
          uVar14 = rtw_get_oper_ch(param_1);
          uVar8 = _rtw_get_passing_time_ms(uVar8);
          printk("%s%sRTW: %s(%s), ch:%u%s, %d/%d in %u ms\n",&_LC1,&_LC1,"issue_nulldata",uVar13,
                 uVar14,&_LC1,iVar9,param_4,uVar8);
          return 0;
        }
        if (rtw_drv_log_level < 4) {
          return 0;
        }
        uVar13 = *(undefined4 *)(param_1 + 0x463c);
        uVar1 = *local_40;
        uVar2 = local_40[1];
        uVar3 = local_40[2];
        uVar4 = local_40[3];
        uVar5 = local_40[4];
        uVar6 = local_40[5];
        uVar14 = rtw_get_oper_ch(param_1);
        uVar8 = _rtw_get_passing_time_ms(uVar8);
        printk("%s%sRTW: %s(%s) to %02x:%02x:%02x:%02x:%02x:%02x, ch:%u%s, %d/%d in %u ms\n",&_LC1,
               &_LC1,"issue_nulldata",uVar13,uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,uVar14,&_LC1,iVar9,
               param_4,uVar8);
        return 0;
      }
      if (iVar15 == 0 && (iVar9 < param_4 && 0 < param_5)) {
        rtw_msleep_os(param_5);
        goto LAB_00033fe4;
      }
      if (param_4 <= iVar9) goto LAB_000340e0;
    } while (param_5 == 0 || iVar15 == 0);
    uVar14 = 1;
  }
  return uVar14;
}
