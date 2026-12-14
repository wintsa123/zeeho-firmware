// 功能：实现 rtl8821cs_mgnt_xmit：处理相关业务逻辑；调用 rtw_halmac_get_tx_desc_size、rtw_hal_get_def_var、rtl8821c_update_txdesc、__aeabi_uidiv、rtw_count_tx_stats，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtl8821cs_mgnt_xmit
// 地址：0xb59dc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtl8821cs_mgnt_xmit(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int local_28;
  int local_24;

  iVar5 = param_1 + 0x1098;
  iVar2 = *(int *)(param_2 + 0xdc);
  rtw_halmac_get_tx_desc_size(*(undefined4 *)(param_1 + 0x14),&local_24);
  rtw_hal_get_def_var(param_1,0x19,&local_28);
  rtl8821c_update_txdesc(param_2,*(undefined4 *)(param_2 + 0xd8));
  uVar3 = *(int *)(param_2 + 0x1c) + local_24;
  *(uint *)(iVar2 + 0x20) = uVar3;
  cVar1 = __aeabi_uidiv(uVar3);
  *(char *)(iVar2 + 0x3c) = ((local_28 - 1U & uVar3) != 0) + cVar1;
  *(uint *)(iVar2 + 0x30) = uVar3 + *(int *)(param_2 + 0xd8);
  iVar4 = *(int *)(param_2 + 0xd8);
  rtw_count_tx_stats(param_1,param_2,*(undefined4 *)(param_2 + 0x1c));
  rtw_free_xmitframe(iVar5,param_2);
  *(undefined4 *)(iVar2 + 0x14) = 0;
  if ((*(char *)(param_2 + 9) == -0x80) || ((*(ushort *)(iVar4 + local_24) & 0xfc) == 0x80)) {
    iVar4 = _rtw_write_port(param_1,0,*(undefined4 *)(iVar2 + 0x20),iVar2);
    if (iVar4 != 1) {
      rtw_sctx_done_err(iVar2 + 0x24,5);
    }
    rtw_free_xmitbuf(iVar5,iVar2);
  }
  else {
    enqueue_pending_xmitbuf(iVar5,iVar2);
    iVar4 = 1;
  }
  return iVar4;
}
