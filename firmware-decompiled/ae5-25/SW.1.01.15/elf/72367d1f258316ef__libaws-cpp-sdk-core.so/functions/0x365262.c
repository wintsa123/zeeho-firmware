// 功能：按 move_if_noexcept 语义把 unsigned char 源区间移动/复制构造到未初始化目标区，返回目标末尾指针。
// 名称：__uninitialized_move_if_noexcept_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
// 地址：0x365262
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00365286 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char* std::__uninitialized_move_if_noexcept_a<unsigned char*, unsigned char*,
   std::allocator<unsigned char> >(unsigned char*, unsigned char*, unsigned char*,
   std::allocator<unsigned char>&) */

uchar * std::
        __uninitialized_move_if_noexcept_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                  (uchar *param_1,uchar *param_2,uchar *param_3,allocator *param_4)

{
  undefined4 uVar1;
  uchar *puVar2;

  __make_move_if_noexcept_iterator<unsigned_char,std::move_iterator<unsigned_char*>>(param_1);
  uVar1 = __make_move_if_noexcept_iterator<unsigned_char,std::move_iterator<unsigned_char*>>
                    (param_2);
  puVar2 = __uninitialized_copy_a<std::move_iterator<unsigned_char*>,unsigned_char*,unsigned_char>
                     (uVar1,uVar1,param_3,param_4);
  return puVar2;
}
