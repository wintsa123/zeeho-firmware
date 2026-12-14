// 功能：实现 rtw_dump_mac_rx_counters：输出日志或调试信息；调用 warn_slowpath_null、rtw_hal_write_bbreg、rtw_hal_read_bbreg、_rtw_read32、_rtw_write32，使用字符串 "../sdk/wifi/drivers/rtl8733bs/hal/hal_com.c"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_dump_mac_rx_counters
// 地址：0x97068
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_dump_mac_rx_counters(int param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;

  if (param_2 == (int *)0x0) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/hal_com.c",0x3caf);
  }
  else {
    uVar11 = (uint)(byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 6);
    if ((uVar11 < 0x20) && ((0xe003fe3fU >> uVar11 & 1) != 0)) {
      rtw_hal_write_bbreg(param_1,0x664,0x4000000,0);
    }
    rtw_hal_write_bbreg(param_1,0x664,0xf0000000,3);
    iVar2 = rtw_hal_read_bbreg(param_1,0x664,0xffff);
    rtw_hal_write_bbreg(param_1,0x664,0xf0000000,0);
    iVar3 = rtw_hal_read_bbreg(param_1,0x664,0xffff);
    rtw_hal_write_bbreg(param_1,0x664,0xf0000000,6);
    iVar4 = rtw_hal_read_bbreg(param_1,0x664,0xffff);
    uVar11 = (uint)(byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 6);
    if (uVar11 < 0x20) {
      iVar13 = 0;
      if ((0xe003fe3fU >> uVar11 & 1) != 0) {
        rtw_hal_write_bbreg(param_1,0x664,0xf0000000,0);
        rtw_hal_write_bbreg(param_1,0x664,0x4000000,1);
        iVar13 = rtw_hal_read_bbreg(param_1,0x664,0xffff);
        rtw_hal_write_bbreg(param_1,0x664,0x4000000,0);
      }
    }
    else {
      iVar13 = 0;
    }
    rtw_hal_write_bbreg(param_1,0x664,0xf0000000,4);
    iVar5 = rtw_hal_read_bbreg(param_1,0x664,0xffff);
    rtw_hal_write_bbreg(param_1,0x664,0xf0000000,1);
    iVar6 = rtw_hal_read_bbreg(param_1,0x664,0xffff);
    rtw_hal_write_bbreg(param_1,0x664,0xf0000000,7);
    iVar7 = rtw_hal_read_bbreg(param_1,0x664,0xffff);
    uVar11 = (uint)(byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 6);
    if (uVar11 < 0x20) {
      iVar12 = 0;
      if ((0xe003fe3fU >> uVar11 & 1) != 0) {
        rtw_hal_write_bbreg(param_1,0x664,0xf0000000,1);
        rtw_hal_write_bbreg(param_1,0x664,0x4000000,1);
        iVar12 = rtw_hal_read_bbreg(param_1,0x664,0xffff);
        rtw_hal_write_bbreg(param_1,0x664,0x4000000,0);
      }
    }
    else {
      iVar12 = 0;
    }
    rtw_hal_write_bbreg(param_1,0x664,0xf0000000,5);
    iVar8 = rtw_hal_read_bbreg(param_1,0x664,0xffff);
    rtw_hal_write_bbreg(param_1,0x664,0xf0000000,2);
    iVar9 = rtw_hal_read_bbreg(param_1,0x664,0xffff);
    rtw_hal_write_bbreg(param_1,0x664,0xf0000000,9);
    iVar10 = rtw_hal_read_bbreg(param_1,0x664,0xffff);
    uVar11 = _rtw_read32(param_1,0x664);
    _rtw_write32(param_1,0x664,uVar11 & 0xfffffff | 0xa0000000);
    uVar1 = _rtw_read32(param_1,0x664);
    *param_2 = iVar13 + iVar2 + iVar3 + iVar4;
    param_2[1] = iVar12 + iVar5 + iVar6 + iVar7;
    param_2[4] = iVar8;
    param_2[3] = iVar9;
    param_2[5] = iVar10;
    param_2[2] = (uint)uVar1;
  }
  return;
}
