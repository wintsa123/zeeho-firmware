// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_00017204，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00017524
// 地址：0x17524
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00017524(undefined4 param_1,undefined2 *param_2,undefined2 param_3)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*(uint *)(*piVar1 + 0xe0) & 3) == 0) {
    FUN_00017204();
    *param_2 = param_3;
    return;
  }
  *param_2 = param_3;
  return;
}
