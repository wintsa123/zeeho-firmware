// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_420d3b30
// 地址：0x420d3b30
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void FUN_420d3b30(short *param_1)

{
  if (0x7f < *param_1) {
    *param_1 = 0x7f;
    return;
  }
  if (*param_1 < -0x80) {
    *param_1 = -0x80;
  }
  return;
}
