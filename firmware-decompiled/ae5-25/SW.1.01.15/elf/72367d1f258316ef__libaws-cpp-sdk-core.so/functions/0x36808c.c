// 功能：把 unsigned char 源区间逐元素移动构造到未初始化目标存储，使用分配器构造并返回目标末尾指针。
// 名称：__uninitialized_move_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
// 地址：0x36808c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003680b0 */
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
