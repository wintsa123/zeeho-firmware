// 功能：keyring 描述回调：匿名 keyring 输出 "[anon]"，否则输出名称；若为 ring 类型再追加 ": empty" 或密钥数量。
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
