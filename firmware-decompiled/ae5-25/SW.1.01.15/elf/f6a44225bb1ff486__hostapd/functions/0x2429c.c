// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002429c
// 地址：0x2429c
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0002429c(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x584);
  while( true ) {
    if (piVar2 == (int *)(param_1 + 0x584)) {
      return 0;
    }
    iVar1 = strcmp((char *)((int)piVar2 + 0x95),param_2);
    if (iVar1 == 0) break;
    piVar2 = (int *)*piVar2;
  }
  return (int)piVar2;
}
