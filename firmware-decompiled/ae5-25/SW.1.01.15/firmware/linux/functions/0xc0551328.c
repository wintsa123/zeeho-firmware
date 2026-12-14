// 功能：向 tty 驱动输出单个字符：若驱动提供 put_char 回调则调用，否则退化为以 write 接口发送 1 字节
// 名称：tty_put_char
// 地址：0xc0551328
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_put_char(int param_1,undefined1 param_2)

{
  code *pcVar1;
  undefined1 auStack_9 [5];

  pcVar1 = *(code **)(*(int *)(param_1 + 0x10) + 0x20);
  auStack_9[0] = param_2;
  if (pcVar1 == (code *)0x0) {
    (**(code **)(*(int *)(param_1 + 0x10) + 0x1c))(param_1,auStack_9,1);
    return;
  }
  (*pcVar1)(param_1,param_2);
  return;
}
