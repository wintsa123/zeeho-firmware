// 功能：实现 rtl8733bs_free_xmit_priv：清理、释放相关资源或注销对象；调用 _rtw_init_listhead、_rtw_queue_empty、rtw_list_insert_tail、__local_bh_enable_ip、rtw_is_list_empty，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtl8733bs_free_xmit_priv
// 地址：0xb3628
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733bs_free_xmit_priv(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *local_18 [2];

  iVar4 = param_1 + 0x1038;
  iVar5 = param_1 + 0x10f0;
  _rtw_init_listhead(local_18);
  *(int *)(((uint)local_18 & 0xffffe000) + 4) = *(int *)(((uint)local_18 & 0xffffe000) + 4) + 0x200;
  iVar1 = _rtw_queue_empty(iVar5);
  if (iVar1 == 0) {
    rtw_list_insert_tail(local_18,iVar5);
    piVar2 = *(int **)(param_1 + 0x10f4);
    iVar1 = *(int *)(param_1 + 0x10f0);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(int *)(param_1 + 0x10f0) = iVar5;
    *(int *)(param_1 + 0x10f4) = iVar5;
  }
  __local_bh_enable_ip(0xb3658,0x200);
  while (iVar1 = rtw_is_list_empty(local_18), piVar2 = local_18[0], iVar1 == 0) {
    piVar3 = (int *)local_18[0][1];
    iVar1 = *local_18[0];
    *(int **)(iVar1 + 4) = piVar3;
    *piVar3 = iVar1;
    *local_18[0] = (int)local_18[0];
    local_18[0][1] = (int)local_18[0];
    rtw_free_xmitframe(iVar4,local_18[0][5]);
    piVar2[5] = 0;
    rtw_free_xmitbuf(iVar4,piVar2);
    if ((short)piVar2[6] == 0) {
      _rtw_sdio_free_xmitbuf_sema_up(iVar4);
    }
  }
  return;
}
