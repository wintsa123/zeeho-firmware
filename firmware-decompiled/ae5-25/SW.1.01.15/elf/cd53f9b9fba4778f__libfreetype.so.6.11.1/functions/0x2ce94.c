// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0002ceba、LAB_0002ceee，根据条件分支处理，读写参数对象字段，使用常量 0x7ffffffe、0x1fffffff、0x7fffffff。
// 名称：FUN_0002ce94
// 地址：0x2ce94
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002ce94(short *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 == (short *)0x0) {
    return;
  }
  iVar3 = (int)*param_1;
  if (iVar3 < 2) {
    iVar2 = (int)param_1[1];
    iVar1 = 0;
    if (1 < iVar2) goto LAB_0002ceba;
  }
  else {
    iVar2 = (int)param_1[1];
    iVar1 = *(short *)(*(int *)(param_1 + 6) + (iVar3 + 0x7ffffffe) * 2) + 1;
    if (iVar2 < 2) goto LAB_0002ceee;
LAB_0002ceba:
    iVar4 = *(int *)(param_1 + 2);
    if (((*(int *)(iVar4 + iVar1 * 8) == *(int *)(iVar4 + (iVar2 + 0x1fffffff) * 8)) &&
        (*(int *)(iVar4 + iVar1 * 8 + 4) == *(int *)(iVar4 + (iVar2 + 0x1fffffff) * 8 + 4))) &&
       (*(char *)(*(int *)(param_1 + 4) + iVar2 + -1) == '\x01')) {
      param_1[1] = (short)iVar2 + -1;
    }
  }
  if (iVar3 < 1) {
    return;
  }
  iVar2 = (int)param_1[1];
LAB_0002ceee:
  if (iVar2 + -1 == iVar1) {
    param_1[1] = (short)iVar1;
    *param_1 = *param_1 + -1;
  }
  else {
    *(short *)(*(int *)(param_1 + 6) + (iVar3 + 0x7fffffff) * 2) = (short)(iVar2 + -1);
  }
  return;
}
