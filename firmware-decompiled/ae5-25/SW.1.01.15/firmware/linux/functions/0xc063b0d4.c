// 功能：显示 trans_timeout。
// 名称：show_trans_timeout
// 地址：0xc063b0d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_trans_timeout(int param_1,undefined4 param_2,char *param_3)

{
  disableIRQinterrupts();
  enableIRQinterrupts();
  sprintf(param_3,"%lu",*(ulong *)(param_1 + 0x34));
  return;
}
