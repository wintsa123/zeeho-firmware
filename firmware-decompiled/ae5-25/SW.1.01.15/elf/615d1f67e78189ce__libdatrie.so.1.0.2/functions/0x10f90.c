// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010f90
// 地址：0x10f90
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

void FUN_00010f90(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = param_2;
  if (param_2 < *param_1) {
    iVar1 = param_1[1] + param_2 * 8;
  }
  if (param_2 < *param_1) {
    *(undefined4 *)(iVar1 + 4) = param_3;
  }
  return;
}
