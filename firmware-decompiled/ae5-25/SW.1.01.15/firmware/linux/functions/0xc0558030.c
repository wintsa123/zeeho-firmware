// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x44 处的操作。
// 名称：tty_buffer_set_limit
// 地址：0xc0558030
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tty_buffer_set_limit(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 < 0x100) {
    uVar1 = 0xffffffea;
  }
  else {
    *(int *)(param_1 + 0x44) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}
