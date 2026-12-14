// 功能：实现 c2h_iqk_offload_wait：执行同步、等待或加解锁操作；调用 _rtw_get_current_time、rtw_sctx_wait，使用字符串 "c2h_iqk_offload_wait"，读写参数对象字段。
// 名称：c2h_iqk_offload_wait
// 地址：0x95994
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void c2h_iqk_offload_wait(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x4558);
  uVar1 = _rtw_get_current_time();
  *(undefined4 *)(iVar2 + 0x82f8) = uVar1;
  *(undefined4 *)(iVar2 + 0x82fc) = param_2;
  *(undefined4 *)(iVar2 + 0x8300) = 0xffffffff;
  rtw_sctx_wait(iVar2 + 0x82f8,"c2h_iqk_offload_wait",0xffffffff,iVar2 + 0x82f8,param_4);
  return;
}
