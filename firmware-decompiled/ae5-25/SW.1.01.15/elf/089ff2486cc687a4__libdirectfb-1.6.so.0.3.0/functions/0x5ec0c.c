// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005eba0、fusion_ref_down，读写参数对象字段。
// 名称：FUN_0005ec0c
// 地址：0x5ec0c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0005ec0c(int param_1)

{
  FUN_0005eba0();
  fusion_ref_down(*(int *)(param_1 + 0x10) + 0x20,0);
  return;
}
