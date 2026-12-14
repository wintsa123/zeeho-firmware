// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000475d0
// 地址：0x475d0
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000475d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  switch(param_2) {
  case 0:
    param_1[1] = param_3;
    break;
  case 1:
  case 2:
  case 6:
    param_1[1] = param_3;
    break;
  case 3:
  case 5:
    param_1[1] = param_3;
    break;
  case 4:
    param_1[1] = param_3;
    break;
  case 7:
    param_1[1] = param_3;
    break;
  case 8:
    param_1[1] = param_3;
  }
  *param_1 = param_2;
  return;
}
