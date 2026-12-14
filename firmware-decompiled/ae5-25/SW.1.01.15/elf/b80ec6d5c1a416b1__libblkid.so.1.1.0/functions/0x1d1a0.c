// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d1a0
// 地址：0x1d1a0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0001d1a0(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 8);
  while( true ) {
    if (piVar2 == (int *)(param_1 + 8)) {
      return 0;
    }
    iVar1 = strcmp((char *)piVar2[4],param_2);
    if (iVar1 == 0) break;
    piVar2 = (int *)*piVar2;
  }
  return (int)piVar2;
}
