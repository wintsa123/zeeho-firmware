// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a5114，根据条件分支处理，返回处理结果。
// 名称：FUN_000a5148
// 地址：0xa5148
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_000a5148(uint param_1)

{
  int iVar1;

  iVar1 = FUN_000a5114(param_1,1);
  if (iVar1 != 0) {
    param_1 = param_1 ^ 0x20;
  }
  return param_1;
}
