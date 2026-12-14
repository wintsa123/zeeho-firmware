// 功能：对 unsigned_char*,unsigned_int,unsigned_char 数组区间按值填充（fill_n 的 std::fill 家族实现），逐元素写入给定字节/值。
// 名称：fill_n<unsigned_char*,unsigned_int,unsigned_char>
// 地址：0x3da85a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char* std::fill_n<unsigned char*, unsigned int, unsigned char>(unsigned char*, unsigned
   int, unsigned char const&) */

uchar * std::fill_n<unsigned_char*,unsigned_int,unsigned_char>
                  (uchar *param_1,uint param_2,uchar *param_3)

{
  uchar *puVar1;
  uchar *local_c;

  local_c = param_1;
  puVar1 = __niter_base<unsigned_char*>(param_1);
  puVar1 = (uchar *)__fill_n_a<unsigned_int,unsigned_char>(puVar1,param_2,param_3);
  puVar1 = __niter_wrap<unsigned_char*>(&local_c,puVar1);
  return puVar1;
}
