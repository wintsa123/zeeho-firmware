// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：__printf_fp
// 地址：0x41da5510
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __printf_fp(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  FUN_41da3d78(param_1,*puVar1,param_2,param_3);
  return;
}
