// 功能：功能未能确认；可见函数指针操作。
// 名称：rtw_halmac_get_tx_agg_align_size
// 地址：0xb796a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_halmac_get_tx_agg_align_size(int param_1,undefined2 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_a;

  local_a = 0;
  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xcdc) + 0x128) + 0x1ac))
                    (*(int *)(param_1 + 0xcdc),0xc,&local_a);
  if (iVar1 == 0) {
    *param_2 = local_a;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
