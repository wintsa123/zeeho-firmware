// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_41bb5080
// 地址：0x41bb5080
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41bb5080(int param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    break;
  case 1:
    return param_1 + 4;
  case 2:
    return param_1 + 8;
  case 3:
    return param_1 + 0xc;
  case 4:
    return param_1 + 0x10;
  default:
    param_1 = 0;
  }
  return param_1;
}
