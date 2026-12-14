// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_0001aab8
// 地址：0x1aab8
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void FUN_0001aab8(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *param_2;
  iVar3 = param_2[1];
  iVar2 = *(int *)(iVar1 + -0x28);
  *param_1 = iVar1;
  iVar1 = *(int *)(iVar1 + -0x2c);
  *(int *)((int)param_1 + iVar2) = iVar3;
  *(int *)((int)param_1 + iVar1) = param_2[2];
  iVar1 = *(int *)(*param_1 + -0x34);
  *(int *)((int)param_1 + *(int *)(*param_1 + -0x30)) = param_2[3];
  *(int *)((int)param_1 + iVar1) = param_2[4];
  return;
}
