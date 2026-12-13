// 功能：显示 type。
// 名称：show_type
// 地址：0xc04b8494
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_type(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  seq_escape(param_1,**(undefined4 **)(param_2 + 0x20),&DAT_c0751558);
  if ((*(char **)(param_2 + 0x274) == (char *)0x0) || (**(char **)(param_2 + 0x274) == '\0')) {
    return;
  }
  seq_putc(param_1,0x2e);
  seq_escape(param_1,*(undefined4 *)(param_2 + 0x274),&DAT_c0751558,param_4);
  return;
}
