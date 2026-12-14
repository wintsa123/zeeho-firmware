// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41993578，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c43b2
// 地址：0x418c43b2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c43b2(int param_1,undefined4 param_2,undefined4 param_3)

{
  int local_20;
  int iStack_1c;
  undefined4 uStack_18;

  local_20 = *(int *)(*(int *)(param_1 + 0x14) + 0x20);
  iStack_1c = *(int *)(*(int *)(param_1 + 0x14) + 0x24);
  if (*(int *)(param_1 + 0x24) != iStack_1c || *(int *)(param_1 + 0x20) != local_20) {
    *(int *)(param_1 + 0x20) = local_20;
    *(int *)(param_1 + 0x24) = iStack_1c;
    uStack_18 = param_3;
    FUN_41993578(param_1,&local_20);
  }
  return;
}
