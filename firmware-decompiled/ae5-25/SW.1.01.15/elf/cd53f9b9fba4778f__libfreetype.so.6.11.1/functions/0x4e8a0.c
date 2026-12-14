// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004e350、FUN_0004e878，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004e8a0
// 地址：0x4e8a0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004e8a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  *(undefined4 *)(param_1 + 0x40) = 3;
  iVar1 = FUN_0004e350();
  if (iVar1 == 0) {
    FUN_0004e878(param_1,param_2,param_3);
    return;
  }
  return;
}
