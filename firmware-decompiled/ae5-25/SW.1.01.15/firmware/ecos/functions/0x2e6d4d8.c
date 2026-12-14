// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，返回处理结果。
// 名称：FUN_ram_02e6d4d8
// 地址：0x2e6d4d8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6d4d8(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return bpc0;
  case 1:
    return bpc1;
  case 2:
    return bpc2;
  case 3:
    return bpc3;
  case 4:
    return bpc4;
  case 5:
    return bpc5;
  case 6:
    return bpc6;
  case 7:
    return bpc7;
  default:
    return 0;
  }
}
