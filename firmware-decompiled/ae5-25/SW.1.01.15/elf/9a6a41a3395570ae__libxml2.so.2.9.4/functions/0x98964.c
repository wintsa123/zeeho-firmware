// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00098688、xmlFreeDoc、xmlSchemaFree，操作全局量 LAB_00098998、LAB_000989b8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00098964
// 地址：0x98964
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00098964(int *param_1)

{
  int *piVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar1 = (int *)param_1[0xb];
  if (piVar1 != (int *)0x0) {
    if (piVar1[1] != 0) {
      FUN_00098688(piVar1);
      piVar1 = (int *)param_1[0xb];
      if (piVar1 == (int *)0x0) goto LAB_00098998;
    }
    if (*piVar1 != 0) {
      (*xmlFree)();
    }
    (*xmlFree)(piVar1);
  }
LAB_00098998:
  piVar1 = (int *)param_1[0xc];
  if (piVar1 != (int *)0x0) {
    if (piVar1[1] != 0) {
      FUN_00098688(piVar1);
      piVar1 = (int *)param_1[0xc];
      if (piVar1 == (int *)0x0) goto LAB_000989b8;
    }
    if (*piVar1 != 0) {
      (*xmlFree)();
    }
    (*xmlFree)(piVar1);
  }
LAB_000989b8:
  piVar1 = (int *)param_1[6];
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    (*xmlFree)(piVar1);
    piVar1 = (int *)iVar2;
  }
  if ((param_1[10] == 0) && (param_1[5] != 0)) {
    xmlFreeDoc();
  }
  if ((*param_1 == 1) && (param_1[0xd] != 0)) {
    xmlSchemaFree();
    (*xmlFree)(param_1);
    return;
  }
  (*xmlFree)(param_1);
  return;
}
