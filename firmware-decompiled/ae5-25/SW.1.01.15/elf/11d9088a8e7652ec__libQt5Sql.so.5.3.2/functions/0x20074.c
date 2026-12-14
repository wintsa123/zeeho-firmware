// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ffa8、FUN_0001f4a6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00020074
// 地址：0x20074
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00020074(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 8);
  iVar1 = FUN_0001ffa8();
  if ((iVar2 != *(int *)(iVar1 + 8)) && (*(int **)(param_1 + 8) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 8) + 0x10))();
  }
  FUN_0001f4a6(param_1 + 0x28);
  FUN_0001f4a6(param_1 + 0x24);
  FUN_0001f4a6(param_1 + 0x1c);
  FUN_0001f4a6(param_1 + 0x18);
  FUN_0001f4a6(param_1 + 0x14);
  FUN_0001f4a6(param_1 + 0x10);
  FUN_0001f4a6(param_1 + 0xc);
  return param_1;
}
