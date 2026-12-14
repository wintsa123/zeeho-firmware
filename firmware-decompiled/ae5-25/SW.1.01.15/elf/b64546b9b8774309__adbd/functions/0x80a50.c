// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080ace、FUN_00080b00，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00080a50
// 地址：0x80a50
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00080a50(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((*(int *)(param_2 + 100) == 0) ||
     ((**(int **)(param_2 + 100) == 0 && (*(int *)(*(int *)(param_2 + 100) + 4) == 0)))) {
    uVar1 = FUN_00080ace(param_1,param_2,param_3);
  }
  else {
    uVar1 = FUN_00080b00(*(undefined4 *)(param_1 + 0x10),param_2,param_3);
  }
  return uVar1;
}
