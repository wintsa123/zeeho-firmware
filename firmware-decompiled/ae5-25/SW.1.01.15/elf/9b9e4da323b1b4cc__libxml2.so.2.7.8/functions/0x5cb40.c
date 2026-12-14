// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathNewFloat，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005cb40
// 地址：0x5cb40
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0005cb40(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined8 in_d0;

  if (((param_1 == 0) || (iVar2 = *(int *)(param_1 + 200), iVar2 == 0)) ||
     (((piVar3 = *(int **)(iVar2 + 0xc), piVar3 == (int *)0x0 || (iVar4 = piVar3[1], iVar4 == 0)) &&
      ((piVar3 = *(int **)(iVar2 + 0x10), piVar3 == (int *)0x0 || (iVar4 = piVar3[1], iVar4 == 0))))
     )) {
    xmlXPathNewFloat();
    return;
  }
  piVar3[1] = iVar4 + -1;
  puVar1 = *(undefined4 **)(*piVar3 + (iVar4 + -1) * 4);
  *(undefined8 *)(puVar1 + 4) = in_d0;
  *puVar1 = 3;
  return;
}
