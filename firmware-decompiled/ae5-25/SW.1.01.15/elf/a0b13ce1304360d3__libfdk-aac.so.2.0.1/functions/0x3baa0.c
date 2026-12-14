// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，返回处理结果。
// 名称：FUN_0003baa0
// 地址：0x3baa0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003baa0(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    return 1;
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 0xb:
  case 0xc:
  case 0xe:
  case 0x21:
  case 0x22:
    return 2;
  default:
    return 0;
  }
}
