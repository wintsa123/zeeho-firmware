// 功能：初始化 hw_mlme_ext。
// 名称：init_hw_mlme_ext
// 地址：0x2e0d8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 init_hw_mlme_ext(int param_1)

{
  int iVar1;
  undefined1 local_11 [5];

  iVar1 = *(int *)(param_1 + 0x44f0);
  local_11[0] = 1;
  *(undefined1 *)(iVar1 + 0x48) = 0;
  *(undefined4 *)(iVar1 + 0x40) = 7;
  *(undefined4 *)(iVar1 + 0x44) = 2;
  rtw_hal_set_hwreg(param_1,0x68,local_11);
  set_channel_bwmode(param_1,*(undefined1 *)(param_1 + 0x6c8),*(undefined1 *)(param_1 + 0x6ca),
                     *(undefined1 *)(param_1 + 0x6c9));
  return 1;
}
