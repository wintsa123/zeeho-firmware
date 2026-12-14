// 功能：实现 move_backward<unsigned_char*,unsigned_char*>：复制、移动或整理数据；调用 std::move_backward<unsigned char*, unsigned char*>、std::move_backward<unsigned_char*,unsigned_char*>、__miter_base<unsigned_char*>、__copy_move_backward_a2<true,unsigned_char*,unsigned_char*>。
// 名称：move_backward<unsigned_char*,unsigned_char*>
// 地址：0x1a5834
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char* std::move_backward<unsigned char*, unsigned char*>(unsigned char*, unsigned char*,
   unsigned char*) */

uchar * std::move_backward<unsigned_char*,unsigned_char*>
                  (uchar *param_1,uchar *param_2,uchar *param_3)

{
  uchar *puVar1;
  uchar *puVar2;

  puVar1 = __miter_base<unsigned_char*>(param_1);
  puVar2 = __miter_base<unsigned_char*>(param_2);
  puVar1 = __copy_move_backward_a2<true,unsigned_char*,unsigned_char*>(puVar1,puVar2,param_3);
  return puVar1;
}
