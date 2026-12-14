// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_0003045c
// 地址：0x3045c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0003045c(int *param_1,char param_2)

{
  *(byte *)(*param_1 + 7) = *(byte *)(*param_1 + 7) & 0x3f | param_2 << 6;
  return;
}
