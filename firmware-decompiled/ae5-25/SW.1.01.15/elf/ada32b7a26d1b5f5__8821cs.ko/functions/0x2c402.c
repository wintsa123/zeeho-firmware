// 功能：实现 rtw_rfctl_update_op_mode：设置、写入或发送数据；调用 rtw_get_op_class_by_chbw、rtw_is_chbw_grouped、warn_slowpath_null、rtw_sync_chbw、rtw_rfctl_get_oper_txpwr_max_mbm，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme_e…"，并访问全局量 LAB_0002c48c，根据条件分支处理。
// 名称：rtw_rfctl_update_op_mode
// 地址：0x2c402
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_rfctl_update_op_mode(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined1 local_20;
  undefined1 local_1f;
  char local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  char local_1b;
  char local_1a;
  undefined1 local_19;

  local_19 = 0;
  local_1a = '\0';
  local_1e = '\0';
  if ((*(char *)(param_1 + -0x568) != '\0') && (iVar3 = *(int *)(param_1 + -0x56c), iVar3 != 0)) {
    if ((param_2 & 1) == 0) {
      if (((*(uint *)(iVar3 + 0x18) & 1) == 0) || ((*(uint *)(iVar3 + 0x18) & 0x800000) != 0))
      goto LAB_0002c48c;
    }
    else if (param_3 == 0) goto LAB_0002c48c;
    local_1b = *(char *)(iVar3 + 0x710);
    local_1c = *(undefined1 *)(iVar3 + 0x711);
    local_1d = *(undefined1 *)(iVar3 + 0x712);
    iVar3 = rtw_get_op_class_by_chbw();
    local_19 = (undefined1)iVar3;
    local_1a = '\0';
    if (iVar3 != 0) {
      local_1a = local_1b;
    }
    if (local_1e == '\0') {
      local_1e = local_1b;
      local_1f = local_1c;
      local_20 = local_1d;
    }
    else {
      iVar3 = rtw_is_chbw_grouped(local_1e,local_1f,local_20,local_1b,local_1c,local_1d);
      if (iVar3 == 0) {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme_ext.c",0x28b);
      }
      rtw_sync_chbw(&local_1b,&local_1c,&local_1d,&local_1e,&local_1f,&local_20);
    }
  }
LAB_0002c48c:
  uVar1 = rtw_get_op_class_by_chbw(local_1e,local_1f,local_20);
  cVar4 = local_1e;
  if (uVar1 == 0) {
    cVar4 = '\0';
  }
  iVar3 = rtw_rfctl_get_oper_txpwr_max_mbm(param_1,local_1e,local_1f,local_20,param_2,param_3,1);
  if ((((*(byte *)(param_1 + 0x3e2) == uVar1) && (*(char *)(param_1 + 0x3e3) == cVar4)) &&
      (*(short *)(param_1 + 0x3e4) == iVar3)) &&
     (iVar2 = _rtw_memcmp(&local_19,param_1 + 0x3e6,1), iVar2 != 0)) {
    _rtw_memcmp(&local_1a,param_1 + 999,1);
  }
  *(char *)(param_1 + 0x3e2) = (char)uVar1;
  *(char *)(param_1 + 0x3e3) = cVar4;
  *(short *)(param_1 + 0x3e4) = (short)iVar3;
  _rtw_memcpy(param_1 + 0x3e6,&local_19,1);
  _rtw_memcpy(param_1 + 999,&local_1a,1);
  return;
}
