// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001bf4a0
// 地址：0x1bf4a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001bf4a0(int param_1)

{
  undefined4 uVar1;

  if (((*(char *)(param_1 + 8) == '\x01') || (*(char *)(param_1 + 8) == '\x02')) ||
     (*(char *)(param_1 + 8) == '\x03')) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
