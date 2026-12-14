// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathNewString、xmlStrdup，操作全局量 LAB_0005ce0e、DAT_000befd6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005cdb8
// 地址：0x5cdb8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_0005cdb8(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;

  if ((param_1 == 0) || (iVar2 = *(int *)(param_1 + 200), iVar2 == 0)) {
LAB_0005ce0e:
    puVar4 = (undefined4 *)xmlXPathNewString();
    return puVar4;
  }
  piVar3 = *(int **)(iVar2 + 4);
  if ((piVar3 == (int *)0x0) || (piVar3[1] == 0)) {
    piVar3 = *(int **)(iVar2 + 0x10);
    if ((piVar3 == (int *)0x0) || (piVar3[1] == 0)) goto LAB_0005ce0e;
    iVar2 = piVar3[1] + -1;
    piVar3[1] = iVar2;
    puVar4 = *(undefined4 **)(*piVar3 + iVar2 * 4);
    *puVar4 = 4;
    if (param_2 == (undefined1 *)0x0) {
      param_2 = &DAT_000befd6;
    }
  }
  else {
    iVar2 = piVar3[1] + -1;
    piVar3[1] = iVar2;
    puVar4 = *(undefined4 **)(*piVar3 + iVar2 * 4);
    *puVar4 = 4;
    if (param_2 == (undefined1 *)0x0) {
      param_2 = &DAT_000befd6;
    }
  }
  uVar1 = xmlStrdup(param_2);
  puVar4[6] = uVar1;
  return puVar4;
}
