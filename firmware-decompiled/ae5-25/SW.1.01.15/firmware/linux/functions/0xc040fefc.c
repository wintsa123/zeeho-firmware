// 功能：注册 undef_hook。
// 名称：register_undef_hook
// 地址：0xc040fefc
// 组件：Linux
// 反编译器：Ghidra 12.2

void register_undef_hook(int *param_1)

{
  disableIRQinterrupts();
  *(int **)((int)DAT_c0804fd8 + 4) = param_1;
  *param_1 = (int)DAT_c0804fd8;
  param_1[1] = (int)&DAT_c0804fd8;
  DAT_c0804fd8 = param_1;
  return;
}
