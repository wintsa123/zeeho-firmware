// 功能：实现 __ctype_toupper_loc：处理相关业务逻辑；调用 coprocessor_movefromRt，返回处理结果。
// 名称：__ctype_toupper_loc
// 地址：0x41d92b50
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__int32_t ** __ctype_toupper_loc(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return (__int32_t **)((undefined *)0x10 + iVar1);
}
