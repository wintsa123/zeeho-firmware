// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlSchemaFree、xmlSchemaFreeValue、FUN_00075b74、FUN_00076c48、FUN_00076ef4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000828f8
// 地址：0x828f8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000828f8(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if ((*(int *)(param_1 + 0x58) != 0) && (*(int *)(param_1 + 0x14) != 0)) {
    xmlSchemaFree();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  if (*(int *)(param_1 + 0x44) != 0) {
    xmlSchemaFreeValue();
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  piVar2 = *(int **)(param_1 + 0x6c);
  if (piVar2 != (int *)0x0) {
    do {
      piVar3 = (int *)*piVar2;
      (*xmlFree)(piVar2);
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  iVar4 = *(int *)(param_1 + 0x78);
  if (iVar4 != 0) {
    do {
      iVar5 = *(int *)(iVar4 + 0xc);
      do {
        iVar6 = *(int *)(iVar4 + 8);
        if (*(int *)(iVar4 + 0x18) != 0) {
          for (iVar7 = 0; iVar7 < *(int *)(iVar4 + 0x1c); iVar7 = iVar7 + 1) {
            if (*(int *)(*(int *)(iVar4 + 0x18) + iVar7 * 4) != 0) {
              (*xmlFree)();
            }
          }
          (*xmlFree)();
        }
        if (*(int *)(iVar4 + 0x20) != 0) {
          if (*(int *)(iVar4 + 0x14) == 0x18) {
            for (iVar7 = 0; iVar7 < (*(int **)(iVar4 + 0x20))[1]; iVar7 = iVar7 + 1) {
              iVar8 = *(int *)(**(int **)(iVar4 + 0x20) + iVar7 * 4);
              (*xmlFree)(*(undefined4 *)(iVar8 + 4));
              (*xmlFree)(iVar8);
            }
          }
          FUN_00075b74(*(undefined4 *)(iVar4 + 0x20));
        }
        (*xmlFree)(iVar4);
        iVar4 = iVar6;
      } while (iVar6 != 0);
      iVar4 = iVar5;
    } while (iVar5 != 0);
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  if (*(int *)(param_1 + 0x7c) != 0) {
    for (iVar4 = 0; iVar4 < *(int *)(param_1 + 0x80); iVar4 = iVar4 + 1) {
      iVar5 = *(int *)(*(int *)(param_1 + 0x7c) + iVar4 * 4);
      (*xmlFree)(*(undefined4 *)(iVar5 + 4));
      (*xmlFree)(iVar5);
    }
    (*xmlFree)();
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_00076c48();
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  if (*(int *)(param_1 + 0xa4) != 0) {
    FUN_00076ef4(param_1);
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    for (iVar4 = 0;
        (iVar4 < *(int *)(param_1 + 100) && (*(int *)(*(int *)(param_1 + 0x60) + iVar4 * 4) != 0));
        iVar4 = iVar4 + 1) {
      FUN_00076dba(param_1);
    }
  }
  piVar2 = *(int **)(param_1 + 0xb0);
  if (*piVar2 != 0) {
    (*xmlFree)();
    *piVar2 = 0;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x98);
  piVar2[1] = 0;
  piVar2[2] = 0;
  xmlDictFree(uVar1);
  uVar1 = xmlDictCreate();
  *(undefined4 *)(param_1 + 0x98) = uVar1;
  return;
}
