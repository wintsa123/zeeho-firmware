// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000116f4
// 地址：0x116f4
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

undefined4 FUN_000116f4(int *param_1,int param_2,undefined4 param_3)

{
  if (param_2 + -1 < *param_1) {
    *(undefined4 *)((param_2 + -1) * 0xc + param_1[1] + 4) = param_3;
    return 1;
  }
  return 0;
}
