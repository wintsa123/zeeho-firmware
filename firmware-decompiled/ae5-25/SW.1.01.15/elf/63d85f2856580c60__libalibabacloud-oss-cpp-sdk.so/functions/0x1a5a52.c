// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_backward_a2<true,unsigned_char*,unsigned_char*>
// 地址：0x1a5a52
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char* std::__copy_move_backward_a2<true, unsigned char*, unsigned char*>(unsigned char*,
   unsigned char*, unsigned char*) */

uchar * std::__copy_move_backward_a2<true,unsigned_char*,unsigned_char*>
                  (uchar *param_1,uchar *param_2,uchar *param_3)

{
  uchar *puVar1;
  uchar *puVar2;
  uchar *puVar3;
  uchar *local_1c;
  uchar *local_18;
  uchar *local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  puVar1 = __niter_base<unsigned_char*>(param_1);
  puVar2 = __niter_base<unsigned_char*>(local_18);
  puVar3 = __niter_base<unsigned_char*>(local_1c);
  puVar1 = __copy_move_backward_a<true,unsigned_char*,unsigned_char*>(puVar1,puVar2,puVar3);
  puVar1 = __niter_wrap<unsigned_char*>(&local_1c,puVar1);
  return puVar1;
}
