// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003c6be、FUN_0003c956，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00069a7a
// 地址：0x69a7a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00069a7a(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    iVar1 = FUN_0003c6be();
    *param_2 = iVar1;
    if (*param_2 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 2;
    }
  }
  else if (param_1 == 2) {
    FUN_0003c956(*param_2);
    *param_2 = 0;
    uVar2 = 2;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
