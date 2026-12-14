// 功能：实现 toupper_l：处理相关业务逻辑；返回处理结果。
// 名称：toupper_l
// 地址：0x41d92b0c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int toupper_l(int __c,__locale_t __l)

{
  return __l->__ctype_toupper[__c];
}
