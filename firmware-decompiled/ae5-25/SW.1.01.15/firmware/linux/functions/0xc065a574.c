// 功能：功能未能确认；可见对 del_timer、inet_twsk_put 的调用。
// 名称：inet_twsk_deschedule_put
// 地址：0xc065a574
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_twsk_deschedule_put(int param_1)

{
  int iVar1;

  iVar1 = del_timer(param_1 + 0x7c);
  if (iVar1 == 0) {
    inet_twsk_put(param_1);
    return;
  }
  inet_twsk_kill(param_1);
  inet_twsk_put(param_1);
  return;
}
