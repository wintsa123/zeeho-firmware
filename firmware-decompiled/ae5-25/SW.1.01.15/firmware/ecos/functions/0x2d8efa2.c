// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d8efa2
// 地址：0x2d8efa2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8efa2(int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;

  iVar1 = param_1 / param_2;
  *param_3 = iVar1;
  if (iVar1 * param_2 == param_1) {
    param_1 = 0;
  }
  else {
    if (param_1 < 0) {
      *param_3 = iVar1 + -1;
    }
    param_1 = param_1 - param_2 * *param_3;
  }
  *param_4 = param_1;
  return 1;
}
