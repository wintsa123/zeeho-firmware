// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00017190_1、LAB_000173c4_1，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00017a14
// 地址：0x17a14
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_00017a14(int param_1)

{
  code *pcVar1;

  switch(*(undefined4 *)(param_1 + 0x50)) {
  case 6:
    *(undefined1 **)(param_1 + 0x5c) = &LAB_00017190_1;
    if (*(int *)(param_1 + 0x38) == 0) {
      pcVar1 = FUN_000171b8 + 1;
    }
    else {
      pcVar1 = FUN_000172a4 + 1;
    }
    break;
  case 7:
    *(undefined1 **)(param_1 + 0x5c) = &LAB_000173c4_1;
    if (*(int *)(param_1 + 0x38) == 0) {
      pcVar1 = FUN_000173ec + 1;
    }
    else {
      pcVar1 = FUN_000174c4 + 1;
    }
    break;
  case 8:
    *(undefined1 **)(param_1 + 0x5c) = &LAB_0001760c_1;
    if (*(int *)(param_1 + 0x38) == 0) {
      pcVar1 = FUN_00017634 + 1;
    }
    else {
      pcVar1 = (code *)&LAB_00017700_1;
    }
    break;
  case 9:
    *(undefined1 **)(param_1 + 0x5c) = &LAB_00017818_1;
    if (*(int *)(param_1 + 0x38) == 0) {
      pcVar1 = FUN_00017844 + 1;
    }
    else {
      pcVar1 = (code *)&LAB_0001790c_1;
    }
    break;
  default:
    goto switchD_00017a1c_default;
  }
  *(code **)(param_1 + 0x60) = pcVar1;
switchD_00017a1c_default:
  return;
}
