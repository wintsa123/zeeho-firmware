// 功能：实现 tolower_l：处理相关业务逻辑；返回处理结果。
// 名称：tolower_l
// 地址：0x41d92b04
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int tolower_l(int __c,__locale_t __l)

{
  return __l->__ctype_tolower[__c];
}
