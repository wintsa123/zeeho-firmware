// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414e7838、FUN_414d7bdc、FUN_414dac86、FUN_414e7808、FUN_414d5546，操作全局量 LAB_414e7758_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414e7850
// 地址：0x414e7850
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414e7850(int param_1)

{
  int iVar1;

  FUN_414e7838(param_1 + 0x20);
  FUN_414d7bdc(param_1 + 0x1c);
  FUN_414dac86(param_1 + 0x18);
  FUN_414dac86(param_1 + 0x14);
  FUN_414dac86(param_1 + 0x10);
  FUN_414e7808(param_1 + 0xc);
  iVar1 = FUN_414d5546(*(int *)(param_1 + 8) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(QHashData **)(param_1 + 8),(_func_void_Node_ptr *)&LAB_414e7758_1);
  }
  FUN_414e77f2(param_1 + 4);
  FUN_414d7bdc(param_1);
  return param_1;
}
