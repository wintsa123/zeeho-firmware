// 功能：功能未能确认；可见对 rtw_end_of_queue_search、rtw_free_xmitbuf_ext 的调用。
// 名称：rtw_free_mgmt_xmitframe_queue
// 地址：0x57868
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_free_mgmt_xmitframe_queue
               (undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_18;

  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  piVar2 = (int *)*param_2;
  uStack_18 = param_4;
  while (iVar1 = rtw_end_of_queue_search(param_2,piVar2), iVar1 == 0) {
    iVar1 = *piVar2;
    rtw_free_xmitbuf_ext(param_1,piVar2[0x37]);
    rtw_free_xmitframe(param_1,piVar2);
    piVar2 = (int *)iVar1;
  }
  __local_bh_enable_ip(0x578a4,0x200);
  return;
}
