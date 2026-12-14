// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，使用常量 0x100，返回处理结果。
// 名称：FUN_000b432c
// 地址：0xb432c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_000b432c(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return 8;
  case 1:
    return 0x10;
  case 2:
    return 0x18;
  case 3:
    return 0x20;
  case 4:
    return 0x40;
  case 5:
    return 0x80;
  case 6:
    return 0x100;
  default:
    return 0;
  }
}
