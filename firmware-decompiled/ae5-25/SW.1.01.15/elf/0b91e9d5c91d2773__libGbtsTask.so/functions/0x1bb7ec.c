// 功能：按字节填充内存（memset）。
// 名称：CsrBtBslClearConnection
// 地址：0x1bb7ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001bb812) */

void CsrBtBslClearConnection(void *param_1)

{
  memset(param_1,0,0x14);
  return;
}
