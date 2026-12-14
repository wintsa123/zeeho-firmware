// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024214
// 地址：0x24214
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00024214(int *param_1)

{
  if (*param_1 != 0) {
    *param_1 = *(int *)(*param_1 + 0xc);
  }
  return;
}
