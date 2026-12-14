// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001db34、FUN_0001cab0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001db84
// 地址：0x1db84
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001db84(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 8);
  FUN_0001db34(iVar2);
  piVar1 = *(int **)(param_1 + 4);
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xfe;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 0x14))(piVar1,param_2);
  FUN_0001cab0(param_1 + 4,param_2);
  return;
}
