// 功能：功能未能确认；可见对 close 的调用。
// 名称：entry
// 地址：0x10424
// 组件：libpcprofile.so
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  if (DAT_00021044 == 0) {
    return;
  }
  close(DAT_00021040);
  return;
}
