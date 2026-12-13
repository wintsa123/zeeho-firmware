// 功能：功能未能确认；可见对 mutex_lock、sp_power_cfg 的调用。
// 名称：sp_crypto_free_dev
// 地址：0xc05f58c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sp_crypto_free_dev(int param_1,int param_2)

{
  int iVar1;

  mutex_lock(param_1 + 0x48);
  if (param_2 == 0x20180428) {
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
  }
  else if (param_2 == 0x20180429) {
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
  }
  else {
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -1;
  }
  if ((*(int *)(param_1 + 0x5c) + *(int *)(param_1 + 0x54) + *(int *)(param_1 + 0x58) == 0) &&
     (iVar1 = sp_power_cfg(8,0), iVar1 != 0)) {
    printk(&DAT_c077cfd4);
  }
  mutex_unlock(param_1 + 0x48);
  return;
}
