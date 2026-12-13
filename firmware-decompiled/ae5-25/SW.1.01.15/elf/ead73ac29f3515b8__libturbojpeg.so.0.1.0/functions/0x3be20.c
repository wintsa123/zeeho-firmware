// 功能：按字节填充内存（memset）。
// 名称：FUN_0003be20
// 地址：0x3be20
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0003be20(void *param_1,size_t param_2)

{
  memset(param_1,0,param_2);
  return;
}
