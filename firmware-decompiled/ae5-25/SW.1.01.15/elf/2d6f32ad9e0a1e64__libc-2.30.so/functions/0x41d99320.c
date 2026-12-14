// 功能：实现 ldiv：处理相关业务逻辑；调用 FUN_41e2f314，返回处理结果。
// 名称：ldiv
// 地址：0x41d99320
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

ldiv_t * ldiv(ldiv_t *__return_storage_ptr__,long __numer,long __denom)

{
  ldiv_t lVar1;

  lVar1 = (ldiv_t)FUN_41e2f314(__numer,__denom);
  *__return_storage_ptr__ = lVar1;
  return __return_storage_ptr__;
}
