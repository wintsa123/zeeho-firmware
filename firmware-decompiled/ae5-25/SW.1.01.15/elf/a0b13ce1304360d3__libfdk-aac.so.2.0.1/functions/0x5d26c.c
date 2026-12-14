// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a48c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0005d26c
// 地址：0x5d26c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0005d26c(int param_1)

{
  undefined4 uVar1;

  if (*(char *)(param_1 + 0xb) == '\0') {
    uVar1 = FUN_0009a48c(param_1 + 0x28);
    return uVar1;
  }
  return 0;
}
