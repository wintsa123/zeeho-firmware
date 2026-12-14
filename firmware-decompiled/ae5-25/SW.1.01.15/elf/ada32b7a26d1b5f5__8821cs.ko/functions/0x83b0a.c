// 功能：实现 rtw_mgnt_tx_handler：处理相关业务逻辑；调用 rtw_mi_update_iface_status、rtw_btcoex_ScanNotify、rtw_mi_check_status、rtw_leave_opch、rtw_get_oper_ch，操作全局量 LAB_00083c58，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mgnt_tx_handler
// 地址：0x83b0a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mgnt_tx_handler(int param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  ushort uVar4;
  bool bVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;

  bVar1 = *param_2;
  uVar14 = (uint)bVar1;
  bVar2 = param_2[1];
  uVar10 = *(undefined4 *)(param_2 + 4);
  uVar15 = *(undefined4 *)(param_2 + 8);
  iVar11 = *(int *)(param_2 + 0xc);
  uVar13 = (uint)*(byte *)(*(int *)(param_1 + 0x14) + 0xfc);
  if (uVar13 == 0) {
    uVar13 = (uint)*(byte *)(*(int *)(param_1 + 0x14) + 0xff);
  }
  *(undefined1 *)(param_1 + 0x47b0) = 1;
  rtw_mi_update_iface_status(param_1 + 0x18,0);
  rtw_btcoex_ScanNotify(param_1,1);
  iVar7 = rtw_mi_check_status(param_1,0);
  if (iVar7 != 0 && uVar14 != uVar13) {
    rtw_leave_opch(param_1);
  }
  uVar8 = rtw_get_oper_ch(param_1);
  if (uVar14 != uVar8) {
    set_channel_bwmode(param_1,uVar14,0);
  }
  iVar9 = alloc_mgtxmitframe(param_1 + 0x1098);
  bVar5 = false;
  if (iVar9 != 0) {
    update_mgntframe_attrib(param_1,iVar9 + 8);
    if (((bVar2 != 0) && (*(byte *)(iVar9 + 0x74) < 0x17)) &&
       ((0x400814U >> (uint)*(byte *)(iVar9 + 0x74) & 1) != 0)) {
      *(undefined1 *)(iVar9 + 0x74) = 0xc;
      uVar6 = rtw_get_mgntframe_raid(param_1,2);
      *(undefined1 *)(iVar9 + 0x66) = uVar6;
    }
    *(undefined1 *)(iVar9 + 0x76) = 0;
    _rtw_memset(*(undefined4 *)(iVar9 + 0xd8),0,0x70);
    iVar12 = *(int *)(iVar9 + 0xd8);
    _rtw_memcpy(iVar12 + 0x30,uVar10,uVar15);
    *(undefined4 *)(iVar9 + 0x18) = uVar15;
    uVar4 = *(ushort *)(iVar12 + 0x46) >> 4;
    *(ushort *)(iVar9 + 0xe) = uVar4;
    *(ushort *)(param_1 + 0x70c) = uVar4 + 1;
    rtw_xframe_chk_wfd_ie(iVar9);
    *(undefined4 *)(iVar9 + 0x1c) = *(undefined4 *)(iVar9 + 0x18);
    if (iVar11 == 0) {
      dump_mgntframe(param_1,iVar9);
      bVar5 = true;
    }
    else {
      iVar11 = dump_mgntframe_and_wait_ack(param_1,iVar9);
      if (iVar11 == 1) {
        bVar5 = true;
        if ((*(uint *)(param_1 + 0x18) & 0x200) == 0) {
          rtw_msleep_os(0x32);
        }
      }
      else {
        bVar5 = false;
      }
    }
  }
  if ((*(char *)(param_1 + 0x40e0) != '\0') &&
     (iVar11 = rtw_roch_stay_in_cur_chan(param_1), iVar11 == 0)) {
    uVar4 = *(ushort *)(param_1 + 0x40a2);
    if (uVar4 != uVar13) {
      if ((uint)uVar4 != (uint)bVar1) {
        set_channel_bwmode(param_1,(char)uVar4,0);
      }
      goto LAB_00083c58;
    }
  }
  if (iVar7 != 0 && uVar14 != uVar13) {
    iVar11 = rtw_mi_check_status(param_1,0);
    if (iVar11 != 0) {
      iVar11 = *(int *)(param_1 + 0x14);
      if (*(char *)(iVar11 + 0xfc) == '\0') {
        uVar6 = *(undefined1 *)(iVar11 + 0x100);
        uVar3 = *(undefined1 *)(iVar11 + 0x101);
      }
      else {
        uVar6 = *(undefined1 *)(iVar11 + 0xfd);
        uVar3 = *(undefined1 *)(iVar11 + 0xfe);
      }
      set_channel_bwmode(param_1,uVar13,uVar3,uVar6);
    }
    rtw_back_opch(param_1);
  }
LAB_00083c58:
  *(undefined1 *)(param_1 + 0x47b0) = 0;
  rtw_mi_update_iface_status(param_1 + 0x18,0);
  rtw_btcoex_ScanNotify(param_1,0);
  if (bVar5) {
    uVar10 = 0;
  }
  else {
    uVar10 = 10;
  }
  return uVar10;
}
