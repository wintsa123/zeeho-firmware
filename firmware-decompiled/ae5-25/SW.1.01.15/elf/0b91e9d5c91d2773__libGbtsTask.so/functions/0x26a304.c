// 功能：将调用转交给 CsrBtMemCpyUnpack。
// 名称：memcpy_unpack128
// 地址：0x26a304
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0026a328) */

void memcpy_unpack128(undefined4 param_1,undefined4 param_2)

{
  CsrBtMemCpyUnpack(param_1,param_2,8);
  return;
}
