// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00095d64，读写参数对象字段。
// 名称：FUN_00095d8a
// 地址：0x95d8a
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00095d8a(int param_1,undefined1 param_2,undefined2 param_3)

{
  undefined4 local_1c;
  undefined2 local_18;
  undefined2 local_16;
  int local_14;
  undefined4 local_10;
  undefined1 local_c;

  local_16 = 0x301;
  local_10 = 0;
  local_1c = 0x14;
  local_14 = *(int *)(param_1 + 0x1c) + 1;
  *(int *)(param_1 + 0x1c) = local_14;
  *(int *)(param_1 + 0x20) = local_14;
  local_18 = param_3;
  local_c = param_2;
  FUN_00095d64(param_1,&local_1c);
  return;
}
