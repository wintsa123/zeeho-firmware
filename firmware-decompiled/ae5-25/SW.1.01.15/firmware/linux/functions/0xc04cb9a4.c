// 功能：功能未能确认；可见对 do_syslog 的调用。
// 名称：kmsg_release
// 地址：0xc04cb9a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kmsg_release(void)

{
  undefined4 in_r3;

  do_syslog(0,0,0,1,in_r3);
  return 0;
}
