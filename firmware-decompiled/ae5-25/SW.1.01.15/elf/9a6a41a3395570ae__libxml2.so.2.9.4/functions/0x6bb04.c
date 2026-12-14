// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathNewString、xmlStrdup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006bb04
// 地址：0x6bb04
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006bb04(int param_1,char *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;

  if ((param_1 == 0) || (iVar4 = *(int *)(param_1 + 200), iVar4 == 0)) {
    puVar1 = (undefined4 *)xmlXPathNewString();
    return puVar1;
  }
  piVar3 = *(int **)(iVar4 + 4);
  if ((piVar3 == (int *)0x0) || (piVar3[1] == 0)) {
    piVar3 = *(int **)(iVar4 + 0x10);
    if ((piVar3 == (int *)0x0) || (piVar3[1] == 0)) {
      puVar1 = (undefined4 *)xmlXPathNewString();
      return puVar1;
    }
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    puVar1 = *(undefined4 **)(*piVar3 + iVar4 * 4);
    *puVar1 = 4;
    if (param_2 == (char *)0x0) {
      param_2 = "";
    }
  }
  else {
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    puVar1 = *(undefined4 **)(*piVar3 + iVar4 * 4);
    *puVar1 = 4;
    if (param_2 == (char *)0x0) {
      uVar2 = xmlStrdup("");
      puVar1[6] = uVar2;
      return puVar1;
    }
  }
  uVar2 = xmlStrdup(param_2);
  puVar1[6] = uVar2;
  return puVar1;
}
