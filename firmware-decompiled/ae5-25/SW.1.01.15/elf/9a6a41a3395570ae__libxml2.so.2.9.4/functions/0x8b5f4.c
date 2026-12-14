// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0008b67c、LAB_0008b620，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008b5f4
// 地址：0x8b5f4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0008b5f4(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar4 = *param_2;
  if (iVar4 == 0) {
    return 0;
  }
  iVar3 = param_1[3];
  if (*param_1 == 7) {
    if (iVar3 != 0) {
      piVar1 = *(int **)(iVar3 + 0xc);
      iVar5 = -1;
      if (*piVar1 != 2 && *piVar1 != 0xe) goto LAB_0008b67c;
      do {
        iVar2 = *(int *)(iVar3 + 0x10);
        while( true ) {
          if (iVar2 == 0) {
            return 0;
          }
          iVar3 = *(int *)(iVar3 + 8);
          if (iVar2 < iVar5 || iVar5 == -1) {
            iVar5 = iVar2;
          }
          if (iVar3 == 0) goto LAB_0008b620;
          piVar1 = *(int **)(iVar3 + 0xc);
          if (*piVar1 == 2 || *piVar1 == 0xe) break;
LAB_0008b67c:
          iVar2 = FUN_0008b5f4(piVar1,iVar3 + 0x10);
        }
      } while( true );
    }
  }
  else if (iVar3 != 0) {
    iVar5 = 0;
    do {
      iVar2 = **(int **)(iVar3 + 0xc);
      if (iVar2 == 2 || iVar2 == 0xe) {
        iVar2 = *(int *)(iVar3 + 0x10);
      }
      else {
        iVar2 = FUN_0008b5f4(*(int **)(iVar3 + 0xc),iVar3 + 0x10);
      }
      iVar5 = iVar5 + iVar2;
      iVar3 = *(int *)(iVar3 + 8);
    } while (iVar3 != 0);
LAB_0008b620:
    return iVar5 * iVar4;
  }
  return iVar3;
}
