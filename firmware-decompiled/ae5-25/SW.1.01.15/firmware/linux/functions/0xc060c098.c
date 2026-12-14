// 功能：把一次 HID input 事件解析成可读 usage 名称并连同数值追加到调试事件 fifo。
// 名称：hid_dump_input
// 地址：0xc060c098
// 组件：Linux
// 反编译器：Ghidra 12.2

void hid_dump_input(int param_1,undefined4 *param_2,int param_3)

{
  char *__s;
  size_t sVar1;

  __s = (char *)hid_resolv_usage(*param_2,0);
  if (__s == (char *)0x0) {
    return;
  }
  sVar1 = strlen(__s);
  snprintf(__s + sVar1,0x1ff - sVar1," = %d\n",param_3);
  hid_debug_event(param_1,__s);
  kfree(__s);
  __wake_up(param_1 + 0xf20,1,1,0);
  return;
}
