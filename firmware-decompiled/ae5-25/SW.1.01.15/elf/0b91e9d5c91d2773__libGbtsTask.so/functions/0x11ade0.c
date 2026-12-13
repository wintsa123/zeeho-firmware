// 功能：将调用转交给 startStream，不传入参数。
// 名称：avAppPlayReqHandler
// 地址：0x11ade0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011ae02) */

void avAppPlayReqHandler(void)

{
  startStream();
  return;
}
