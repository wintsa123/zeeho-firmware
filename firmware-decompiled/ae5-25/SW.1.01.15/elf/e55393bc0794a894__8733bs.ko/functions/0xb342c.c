// 功能：实现 rtl8733bs_mgnt_xmit：处理相关业务逻辑；调用 rtw_hal_get_def_var、rtl8733b_get_tx_desc_size、rtl8733b_update_txdesc、__aeabi_uidiv、rtw_count_tx_stats，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtl8733bs_mgnt_xmit
// 地址：0xb342c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtl8733bs_mgnt_xmit(int param_1,int param_2)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int local_24;

  iVar6 = param_1 + 0x1038;
  iVar5 = *(int *)(param_2 + 0xdc);
  rtw_hal_get_def_var(param_1,0x19,&local_24);
  iVar3 = rtl8733b_get_tx_desc_size(param_1);
  rtl8733b_update_txdesc(param_2,*(undefined4 *)(param_2 + 0xd8));
  uVar4 = *(int *)(param_2 + 0x1c) + iVar3;
  *(uint *)(iVar5 + 0x20) = uVar4;
  cVar2 = __aeabi_uidiv(uVar4);
  *(char *)(iVar5 + 0x3c) = ((local_24 - 1U & uVar4) != 0) + cVar2;
  *(uint *)(iVar5 + 0x30) = uVar4 + *(int *)(param_2 + 0xd8);
  uVar1 = *(ushort *)(*(int *)(param_2 + 0xd8) + iVar3);
  rtw_count_tx_stats(param_1,param_2,*(undefined4 *)(param_2 + 0x1c));
  rtw_free_xmitframe(iVar6,param_2);
  *(undefined4 *)(iVar5 + 0x14) = 0;
  if ((uVar1 & 0xfc) == 0x80) {
    iVar3 = _rtw_write_port(param_1,0,*(undefined4 *)(iVar5 + 0x20),iVar5);
    if (iVar3 != 1) {
      rtw_sctx_done_err(iVar5 + 0x24,5);
    }
    rtw_free_xmitbuf(iVar6,iVar5);
  }
  else {
    enqueue_pending_xmitbuf(iVar6,iVar5);
    iVar3 = 1;
  }
  return iVar3;
}
