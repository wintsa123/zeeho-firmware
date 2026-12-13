// 功能：用指定值填充元素区间。
// 名称：fill<unsigned_char*,unsigned_char>
// 地址：0x1a5864
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<unsigned char*, unsigned char>(unsigned char*, unsigned char*, unsigned char
   const&) */

void std::fill<unsigned_char*,unsigned_char>(uchar *param_1,uchar *param_2,uchar *param_3)

{
  uchar *puVar1;
  uchar *puVar2;

  puVar1 = __niter_base<unsigned_char*>(param_1);
  puVar2 = __niter_base<unsigned_char*>(param_2);
  __fill_a<unsigned_char>(puVar1,puVar2,param_3);
  return;
}
