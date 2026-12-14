// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，返回处理结果。
// 名称：FUN_4152ebf8
// 地址：0x4152ebf8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4152ebf8(undefined2 *param_1)

{
  undefined4 uVar1;

  switch(*param_1) {
  case 0x62:
  case 100:
    return 2;
  case 99:
  case 0x65:
  case 0x66:
  case 0x67:
    return 1;
  case 0x68:
  case 0x69:
    break;
  default:
    return 0;
  }
  if (param_1[1] == param_1[2]) {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
