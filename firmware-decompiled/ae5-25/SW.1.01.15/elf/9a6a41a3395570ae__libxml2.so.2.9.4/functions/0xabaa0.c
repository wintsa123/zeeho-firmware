// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlHashFree、xmlRegFreeRegexp，操作全局量 LAB_000abac6，根据条件分支处理，包含循环遍历。
// 名称：FUN_000abaa0
// 地址：0xabaa0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000abaa0(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  if (param_1 == (int *)0x0) {
    return;
  }
  if ((*param_1 == 7) && (param_1[9] != 0)) {
    iVar1 = param_1[5];
    if ((iVar1 == 0) || (*(code **)(iVar1 + 0x18) == (code *)0x0)) goto LAB_000abac6;
    (**(code **)(iVar1 + 0x18))(*(undefined4 *)(iVar1 + 4));
  }
  piVar3 = (int *)param_1[5];
  if (piVar3 != (int *)0x0) {
    iVar1 = *param_1;
    if (iVar1 == 0x13) {
      iVar1 = piVar3[3];
      if (iVar1 != 0) {
        iVar2 = *piVar3;
        if (0 < iVar2) {
          iVar4 = 0;
          do {
            iVar5 = *(int *)(iVar1 + iVar4 * 4);
            iVar4 = iVar4 + 1;
            if (iVar5 != 0) {
              if (*(int *)(iVar5 + 4) != 0) {
                (*xmlFree)();
              }
              if (*(int *)(iVar5 + 8) != 0) {
                (*xmlFree)();
              }
              (*xmlFree)(iVar5);
              iVar1 = piVar3[3];
              iVar2 = *piVar3;
            }
          } while (iVar4 < iVar2);
        }
        (*xmlFree)();
      }
      if (piVar3[1] != 0) {
        xmlHashFree(piVar3[1],0);
      }
      (*xmlFree)(piVar3);
      piVar3 = (int *)param_1[5];
      if (piVar3 == (int *)0x0) goto LAB_000abac6;
      iVar1 = *param_1;
    }
    if (iVar1 == 0x11) {
      xmlHashFree(piVar3,0);
    }
  }
LAB_000abac6:
  if (param_1[2] != 0) {
    (*xmlFree)();
  }
  if (param_1[3] != 0) {
    (*xmlFree)();
  }
  if (param_1[4] != 0) {
    (*xmlFree)();
  }
  if (param_1[0xd] != 0) {
    xmlRegFreeRegexp();
  }
  (*xmlFree)(param_1);
  return;
}
