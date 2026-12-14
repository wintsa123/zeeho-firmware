// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007fd94、FUN_00082e80、FUN_00082f64、FUN_00082ff8、FUN_000824a8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007fe10
// 地址：0x7fe10
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0007fe10(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  if ((param_1 == 0) || (param_3 == 0 || *(int *)(param_1 + 0x2dc) != 0x2a)) {
    return -1;
  }
  iVar1 = FUN_0007fd94(param_2,param_4,param_3,param_4,param_4);
  if (iVar1 != 0) {
    return -1;
  }
  if (param_2 == 48000) {
    iVar1 = FUN_00082e80(param_1,param_3,param_4);
  }
  else if (param_2 == 32000) {
    iVar1 = FUN_00082f64(param_1,param_3,param_4);
  }
  else if (param_2 == 16000) {
    iVar1 = FUN_00082ff8(param_1,param_3,param_4);
  }
  else {
    if (param_2 != 8000) {
      return -1;
    }
    iVar1 = FUN_000824a8(param_1,param_3,param_4);
  }
  if (iVar1 < 1) {
    return iVar1;
  }
  return 1;
}
