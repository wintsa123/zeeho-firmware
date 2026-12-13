// 功能：按字节填充内存（memset）。
// 名称：gost_destroy
// 地址：0x180a0
// 组件：libgost.so
// 反编译器：Ghidra 12.2

void gost_destroy(void *param_1)

{
  memset(param_1,0,0x20);
  return;
}
