// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlSchemaFreeValue、FUN_00075b74、FUN_00075f1e、xmlRegFreeExecCtxt，操作全局量 LAB_00076df2、LAB_00076e0c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00076dba
// 地址：0x76dba
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00076dba(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  *(undefined4 *)(param_2 + 0x4c) = 0;
  *(undefined4 *)(param_2 + 0x50) = 0;
  if ((*(uint *)(param_2 + 0x20) & 1) == 0) {
    *(undefined4 *)(param_2 + 0xc) = 0;
LAB_00076df2:
    *(undefined4 *)(param_2 + 0x10) = 0;
  }
  else {
    if (*(int *)(param_2 + 0xc) != 0) {
      (*xmlFree)();
      *(undefined4 *)(param_2 + 0xc) = 0;
    }
    if (*(int *)(param_2 + 0x10) != 0) {
      (*xmlFree)();
      goto LAB_00076df2;
    }
  }
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    if (*(int *)(param_2 + 0x14) == 0) goto LAB_00076e0c;
    (*xmlFree)();
  }
  *(undefined4 *)(param_2 + 0x14) = 0;
LAB_00076e0c:
  if (*(int *)(param_2 + 0x18) != 0) {
    xmlSchemaFreeValue();
    *(undefined4 *)(param_2 + 0x18) = 0;
  }
  iVar3 = *(int *)(param_2 + 0x38);
  if (iVar3 != 0) {
    do {
      iVar4 = *(int *)(iVar3 + 8);
      if (*(int *)(iVar3 + 0x18) != 0) {
        for (iVar5 = 0; iVar5 < *(int *)(iVar3 + 0x1c); iVar5 = iVar5 + 1) {
          if (*(int *)(*(int *)(iVar3 + 0x18) + iVar5 * 4) != 0) {
            (*xmlFree)();
            *(undefined4 *)(*(int *)(iVar3 + 0x18) + iVar5 * 4) = 0;
          }
        }
      }
      if (*(int *)(iVar3 + 0x20) != 0) {
        if (*(int *)(iVar3 + 0x14) == 0x18) {
          for (iVar5 = 0; iVar5 < (*(int **)(iVar3 + 0x20))[1]; iVar5 = iVar5 + 1) {
            iVar6 = *(int *)(**(int **)(iVar3 + 0x20) + iVar5 * 4);
            (*xmlFree)(*(undefined4 *)(iVar6 + 4));
            (*xmlFree)(iVar6);
          }
        }
        FUN_00075b74(*(undefined4 *)(iVar3 + 0x20));
        *(undefined4 *)(iVar3 + 0x20) = 0;
      }
      *(undefined4 *)(iVar3 + 8) = 0;
      if (*(int *)(param_1 + 0x78) != 0) {
        *(int *)(iVar3 + 0xc) = *(int *)(param_1 + 0x78);
      }
      *(int *)(param_1 + 0x78) = iVar3;
      iVar3 = iVar4;
    } while (iVar4 != 0);
    *(undefined4 *)(param_2 + 0x38) = 0;
  }
  piVar1 = *(int **)(param_2 + 0x34);
  if (*(int **)(param_2 + 0x34) != (int *)0x0) {
    do {
      piVar2 = (int *)*piVar1;
      FUN_00075f1e(piVar1);
      piVar1 = piVar2;
    } while (piVar2 != (int *)0x0);
    *(undefined4 *)(param_2 + 0x34) = 0;
  }
  if (*(int *)(param_2 + 0x3c) != 0) {
    xmlRegFreeExecCtxt();
    *(undefined4 *)(param_2 + 0x3c) = 0;
  }
  if (*(int *)(param_2 + 0x40) != 0) {
    (*xmlFree)();
    *(undefined4 *)(param_2 + 0x40) = 0;
    *(undefined4 *)(param_2 + 0x44) = 0;
    *(undefined4 *)(param_2 + 0x48) = 0;
  }
  return;
}
