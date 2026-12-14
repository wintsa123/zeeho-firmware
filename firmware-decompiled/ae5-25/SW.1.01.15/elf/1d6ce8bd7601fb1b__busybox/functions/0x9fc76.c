// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009fada，包含循环遍历。
// 名称：FUN_0009fc76
// 地址：0x9fc76
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009fc76(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iStack_28;
  int *local_24;
  int local_8 [2];

  local_8[1] = param_4;
  local_8[0] = param_3;
  piVar1 = local_8;
  iVar3 = 1;
  do {
    iVar2 = iVar3;
    iVar5 = *piVar1;
    piVar1 = piVar1 + 1;
    iVar3 = iVar2 + 1;
  } while (iVar5 != 0);
  iVar3 = -(iVar3 * 4 + 7U & 0xfffffff8);
  iVar5 = 1;
  local_24 = local_8;
  *(undefined4 *)((int)local_8 + iVar3 + -0x20) = param_2;
  piVar1 = local_8;
  do {
    piVar4 = piVar1;
    *(int *)((int)local_8 + iVar5 * 4 + iVar3 + -0x20) = *piVar4;
    iVar5 = iVar5 + 1;
    piVar1 = piVar4 + 1;
  } while (iVar5 <= iVar2);
  FUN_0009fada(param_1,(int)local_8 + iVar3 + -0x20,piVar4[1]);
  return;
}
