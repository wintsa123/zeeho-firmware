// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt，读写参数对象字段，返回处理结果。
// 名称：FUN_41d92640
// 地址：0x41d92640
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41d92640(int param_1)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return *(undefined4 *)(*piVar1 + (param_1 + 0x10) * 4);
}
