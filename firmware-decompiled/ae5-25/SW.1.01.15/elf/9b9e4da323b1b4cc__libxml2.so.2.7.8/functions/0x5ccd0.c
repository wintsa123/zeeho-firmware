// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathNewBoolean，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005ccd0
// 地址：0x5ccd0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0005ccd0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;

  if (((param_1 == 0) || (iVar1 = *(int *)(param_1 + 200), iVar1 == 0)) ||
     (((piVar3 = *(int **)(iVar1 + 8), piVar3 == (int *)0x0 || (iVar4 = piVar3[1], iVar4 == 0)) &&
      ((piVar3 = *(int **)(iVar1 + 0x10), piVar3 == (int *)0x0 || (iVar4 = piVar3[1], iVar4 == 0))))
     )) {
    xmlXPathNewBoolean(param_2);
    return;
  }
  piVar3[1] = iVar4 + -1;
  puVar2 = *(undefined4 **)(*piVar3 + (iVar4 + -1) * 4);
  puVar2[2] = (uint)(param_2 != 0);
  *puVar2 = 2;
  return;
}
