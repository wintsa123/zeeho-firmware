// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_415ae414
// 地址：0x415ae414
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415ae414(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if ((char)param_1[5] != '\0') {
    iVar1 = param_1[4];
    iVar2 = param_1[1];
    if (iVar1 == 1) {
      param_2 = *(int *)(*param_1 + 4);
    }
    if (iVar1 == 1) {
      *(int *)(param_2 + 0x2c) = iVar2;
    }
    if (iVar2 != 0) {
      *(int *)(iVar2 + 8) = iVar1;
    }
  }
  return;
}
