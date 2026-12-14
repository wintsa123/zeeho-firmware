// 功能：实现 __res_state：处理相关业务逻辑；调用 coprocessor_movefromRt，返回处理结果。
// 名称：__res_state
// 地址：0x41e1c7a4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __res_state(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return *(undefined4 *)((undefined *)0x4 + iVar1);
}
