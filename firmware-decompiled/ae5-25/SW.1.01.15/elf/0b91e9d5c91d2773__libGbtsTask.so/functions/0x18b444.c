// 功能：按字节填充内存（memset）。
// 名称：CsrBtScClearFriendlyName
// 地址：0x18b444
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0018b46a) */

void CsrBtScClearFriendlyName(void *param_1)

{
  memset(param_1,0,0x33);
  return;
}
