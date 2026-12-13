// 功能：复制指定字节数的内存（memcpy）。
// 名称：CsrUtf16MemCpy
// 地址：0x2b4110
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b4134) */

void CsrUtf16MemCpy(void *param_1,void *param_2,int param_3)

{
  memcpy(param_1,param_2,param_3 << 1);
  return;
}
