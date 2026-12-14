// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "pfr-metrics"，并访问全局量 LAB_0001eeec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001eec0
// 地址：0x1eec0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0001eec0(int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;

  if (param_1 == 0) {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x80);
  iVar1 = *(int *)(iVar4 + 0x28);
  if (iVar1 == -2) {
    return 0;
  }
  if (iVar1 != 0) {
    return iVar1;
  }
  pcVar2 = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
  iVar1 = 0;
  if (pcVar2 != (code *)0x0) {
    iVar1 = (*pcVar2)(*(int **)(param_1 + 0x60),"pfr-metrics");
    iVar4 = *(int *)(param_1 + 0x80);
    iVar3 = iVar1;
    if (iVar1 != 0) goto LAB_0001eeec;
  }
  iVar3 = -2;
LAB_0001eeec:
  *(int *)(iVar4 + 0x28) = iVar3;
  return iVar1;
}
