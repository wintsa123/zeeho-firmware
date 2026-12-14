// 功能：实现 lldiv：处理相关业务逻辑；调用 FUN_41e2f6a8，返回处理结果。
// 名称：lldiv
// 地址：0x41d99334
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

lldiv_t * lldiv(lldiv_t *__return_storage_ptr__,longlong __numer,longlong __denom)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  longlong lVar1;

  lVar1 = FUN_41e2f6a8((int)__numer,(int)((ulonglong)__numer >> 0x20),(undefined4)__denom,
                       __denom._4_4_);
  __return_storage_ptr__->quot = lVar1;
  *(undefined4 *)&__return_storage_ptr__->rem = extraout_r2;
  *(undefined4 *)((int)&__return_storage_ptr__->rem + 4) = extraout_r3;
  return __return_storage_ptr__;
}
