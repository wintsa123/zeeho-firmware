// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000139e8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014be8
// 地址：0x14be8
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00014be8(int param_1)

{
  int iVar1;

  iVar1 = FUN_000139e8();
  if (iVar1 != 0) {
    *(uint *)(iVar1 + 0xc) = (uint)(param_1 != 0);
  }
  return;
}
