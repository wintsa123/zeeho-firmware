// 功能：实现 __wcstol_internal：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41dd12d8。
// 名称：__wcstol_internal
// 地址：0x41dd1130
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __wcstol_internal(void)

{
  undefined4 in_cr0;
  undefined4 in_cr13;

  coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  FUN_41dd12d8();
  return;
}
