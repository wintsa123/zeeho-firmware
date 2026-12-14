// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000334c4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003354c
// 地址：0x3354c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003354c(short *param_1)

{
  undefined4 uVar1;

  if (*param_1 == 10) {
    uVar1 = FUN_000334c4();
    return uVar1;
  }
  return 0;
}
