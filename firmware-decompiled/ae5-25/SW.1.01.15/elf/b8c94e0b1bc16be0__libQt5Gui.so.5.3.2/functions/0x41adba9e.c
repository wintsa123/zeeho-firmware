// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ada9fe、FUN_41ada9e8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41adba9e
// 地址：0x41adba9e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41adba9e(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int *local_14;
  undefined4 uStack_10;

  if (*param_1 != *param_2) {
    local_14 = param_2;
    uStack_10 = param_3;
    FUN_41ada9fe(&local_14);
    piVar1 = (int *)*param_1;
    *param_1 = (int)local_14;
    local_14 = piVar1;
    FUN_41ada9e8(&local_14);
  }
  return param_1;
}
