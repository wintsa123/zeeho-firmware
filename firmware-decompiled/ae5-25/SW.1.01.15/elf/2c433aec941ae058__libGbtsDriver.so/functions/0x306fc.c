// 功能：将 0xffff 写入 *param_1。
// 名称：CsrAbcspCrcInit
// 地址：0x306fc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrAbcspCrcInit(undefined2 *param_1)

{
  *param_1 = 0xffff;
  return;
}
