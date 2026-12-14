// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_0008e500。
// 名称：FUN_0009f1a4
// 地址：0x9f1a4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009f1a4(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  FUN_0008e500(param_1,*(undefined4 *)(iVar1 + -0x18));
  return;
}
