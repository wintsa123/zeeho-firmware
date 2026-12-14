// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a12c、FUN_0003ff6c、FUN_0003ffa8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000841dc
// 地址：0x841dc
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_000841dc(int *param_1,undefined4 param_2)

{
  int iVar1;

  if (*param_1 == 0) {
    iVar1 = FUN_0009a12c();
    *param_1 = iVar1;
    if (*param_1 == 0) {
      return false;
    }
  }
  else {
    iVar1 = FUN_0003ff6c(*param_1,param_2);
    if (iVar1 != -1) {
      return true;
    }
  }
  iVar1 = FUN_0003ffa8(*param_1,param_2);
  return iVar1 != 0;
}
