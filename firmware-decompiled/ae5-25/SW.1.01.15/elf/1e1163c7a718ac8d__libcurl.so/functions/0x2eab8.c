// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d7d4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002eab8
// 地址：0x2eab8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002eab8(int param_1)

{
  undefined4 uVar1;

  if (*(char *)(param_1 + 0x388) == '\0') {
    return 0;
  }
  uVar1 = FUN_0002d7d4();
  return uVar1;
}
