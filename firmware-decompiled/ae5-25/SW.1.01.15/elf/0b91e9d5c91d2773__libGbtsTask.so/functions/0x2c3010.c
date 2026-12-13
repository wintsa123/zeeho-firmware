// 功能：按字节填充内存（memset）。
// 名称：CsrBtHogdAppResetConnection
// 地址：0x2c3010
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002c3036) */

void CsrBtHogdAppResetConnection(void *param_1)

{
  memset(param_1,0,0x1c);
  return;
}
