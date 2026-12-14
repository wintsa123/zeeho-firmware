// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00130d2c，根据条件分支处理，返回处理结果。
// 名称：FUN_00131f6c
// 地址：0x131f6c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00131f6c(undefined4 param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    return false;
  }
  iVar1 = FUN_00130d2c();
  return iVar1 != 0;
}
