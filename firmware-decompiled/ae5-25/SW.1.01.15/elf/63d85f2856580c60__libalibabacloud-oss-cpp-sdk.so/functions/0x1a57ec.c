// 功能：实现 __uninitialized_move_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>：复制、移动或整理数据；调用 std::allocator<unsigned char> >、std::__uninitialized_move_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>、make_move_iterator<unsigned_char*>、…
// 名称：__uninitialized_move_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
// 地址：0x1a57ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001a5810 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char* std::__uninitialized_move_a<unsigned char*, unsigned char*,
   std::allocator<unsigned char> >(unsigned char*, unsigned char*, unsigned char*,
   std::allocator<unsigned char>&) */

uchar * std::__uninitialized_move_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                  (uchar *param_1,uchar *param_2,uchar *param_3,allocator *param_4)

{
  undefined4 uVar1;
  uchar *puVar2;

  make_move_iterator<unsigned_char*>(param_1);
  uVar1 = make_move_iterator<unsigned_char*>(param_2);
  puVar2 = __uninitialized_copy_a<std::move_iterator<unsigned_char*>,unsigned_char*,unsigned_char>
                     (uVar1,uVar1,param_3,param_4);
  return puVar2;
}
