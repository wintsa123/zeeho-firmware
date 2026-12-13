// 功能：功能未能确认；可见对 down_write、namespace_unlock 的调用。
// 名称：mnt_set_expiry
// 地址：0xc04a57ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void mnt_set_expiry(int param_1,int param_2)

{
  int *piVar1;

  down_write(&DAT_c08199b4);
  piVar1 = *(int **)(param_2 + 4);
  *(int *)(param_2 + 4) = param_1 + 0x40;
  *(int *)(param_1 + 0x40) = param_2;
  *(int **)(param_1 + 0x44) = piVar1;
  *piVar1 = param_1 + 0x40;
  namespace_unlock();
  return;
}
