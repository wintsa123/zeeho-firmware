// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _gfortran_generate_error，操作全局量 DAT_000c49c4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00093930
// 地址：0x93930
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00093930(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 local_18;

  piVar1 = *(int **)(*(int *)(param_1 + 0x9c) + 4);
  local_18 = 0;
  iVar3 = DAT_000c49c4;
  if (DAT_000c49c4 == 0) {
    iVar3 = 4;
  }
  iVar2 = (**(code **)(*piVar1 + 4))(piVar1,&local_18,iVar3);
  if (iVar2 != iVar3) {
    _gfortran_generate_error(param_1,5000,0);
  }
  iVar3 = *(int *)(param_1 + 0x9c);
  *(undefined4 *)(iVar3 + 0xc0) = param_2;
  *(undefined4 *)(iVar3 + 0xb8) = *(undefined4 *)(iVar3 + 0xb0);
  *(undefined4 *)(iVar3 + 0xbc) = *(undefined4 *)(iVar3 + 0xb4);
  return;
}
