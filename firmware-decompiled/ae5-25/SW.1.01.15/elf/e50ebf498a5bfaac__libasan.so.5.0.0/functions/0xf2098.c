// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000f1d28，使用字符串 "DWARF underflow"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000f2098
// 地址：0xf2098
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000f2098(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_000f1d28(param_1,"DWARF underflow");
    *(undefined4 *)(param_1 + 0x1c) = 1;
    return 0;
  }
  return 0;
}
