// 功能：功能未能确认；可见对 seq_puts、seq_printf 的调用。
// 名称：keyring_describe
// 地址：0xc0500a60
// 组件：Linux
// 反编译器：Ghidra 12.2

void keyring_describe(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x4c) == 0) {
    seq_puts(param_2,"[anon]");
  }
  else {
    seq_puts(param_2);
  }
  if (*(short *)(param_1 + 0x40) != 1) {
    return;
  }
  if (*(int *)(param_1 + 0x60) == 0) {
    seq_puts(param_2,": empty",0,param_4);
    return;
  }
  seq_printf(param_2,": %lu",*(int *)(param_1 + 0x60),param_4);
  return;
}
