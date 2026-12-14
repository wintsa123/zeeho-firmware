// 功能：实现 div：处理相关业务逻辑；调用 FUN_41e2f314，返回处理结果。
// 名称：div
// 地址：0x41d9930c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

div_t * div(div_t *__return_storage_ptr__,int __numer,int __denom)

{
  div_t dVar1;

  dVar1 = (div_t)FUN_41e2f314(__numer,__denom);
  *__return_storage_ptr__ = dVar1;
  return __return_storage_ptr__;
}
