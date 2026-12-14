// 功能：从尾部向前把 unsigned char 区间移动赋值到更高地址目标区（处理重叠），返回目标区起点。
// 名称：move_backward<unsigned_char*,unsigned_char*>
// 地址：0x3680be
// 组件：libaws-cpp-sdk-core.so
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
