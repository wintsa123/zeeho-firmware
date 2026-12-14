// 功能：对单向链表执行稳定归并排序：用 20 个桶按二进制进位方式逐级合并子链（桶溢出时 printk 告警一次），最后自底向上归并并回写链表首尾指针。
// 名称：list_sort
// 地址：0xc05385c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void list_sort(undefined4 param_1,undefined4 *param_2,code *param_3)

{
  int *piVar1;
  int **ppiVar3;
  int **ppiVar2;
  undefined4 *puVar4;
  int iVar5;
  char cVar6;
  int *piVar7;
  int iVar8;
  int *apiStack_7c [22];

  if (param_2 == (undefined4 *)*param_2) {
    return;
  }
  __memzero(apiStack_7c,0x54);
  *(undefined4 *)param_2[1] = 0;
  puVar4 = param_2;
  if ((int *)*param_2 != (int *)0x0) {
    iVar8 = 0;
    piVar1 = (int *)*param_2;
    do {
      piVar7 = (int *)*piVar1;
      *piVar1 = 0;
      if (apiStack_7c[0] == (int *)0x0) {
        iVar5 = 0;
      }
      else {
        ppiVar2 = apiStack_7c;
        iVar5 = 0;
        do {
          piVar1 = (int *)merge(param_1,param_3);
          *ppiVar2 = (int *)0x0;
          ppiVar2 = ppiVar2 + 1;
          iVar5 = iVar5 + 1;
        } while (*ppiVar2 != (int *)0x0);
        if (iVar8 < iVar5) {
          if (iVar5 == 0x14) {
            iVar8 = 0x13;
            iVar5 = 0x13;
            if (DAT_c0800a9c == '\0') {
              iVar8 = 0x13;
              iVar5 = 0x13;
              DAT_c0800a9c = '\x01';
              printk(&DAT_c0761d7c);
            }
          }
          else {
            iVar8 = iVar5;
          }
        }
      }
      apiStack_7c[iVar5] = piVar1;
      piVar1 = piVar7;
    } while (piVar7 != (int *)0x0);
    if (iVar8 != 0) {
      piVar1 = (int *)0x0;
      ppiVar2 = apiStack_7c;
      do {
        ppiVar3 = ppiVar2 + 1;
        if (*ppiVar2 != (int *)0x0) {
          piVar1 = (int *)merge(param_1,param_3);
        }
        ppiVar2 = ppiVar3;
      } while (ppiVar3 != apiStack_7c + iVar8);
      apiStack_7c[0] = apiStack_7c[iVar8];
      piVar7 = apiStack_7c[0];
      if (piVar1 != (int *)0x0 && apiStack_7c[0] != (int *)0x0) {
        do {
          iVar8 = (*param_3)(param_1,piVar7,piVar1);
          if (iVar8 < 1) {
            *puVar4 = piVar7;
            piVar7[1] = (int)puVar4;
            apiStack_7c[0] = (int *)*piVar7;
          }
          else {
            *puVar4 = piVar1;
            piVar1[1] = (int)puVar4;
            piVar1 = (int *)*piVar1;
            apiStack_7c[0] = piVar7;
          }
          puVar4 = (undefined4 *)*puVar4;
          piVar7 = apiStack_7c[0];
        } while (apiStack_7c[0] != (int *)0x0 && piVar1 != (int *)0x0);
      }
      goto LAB_c05386ac;
    }
  }
  piVar1 = (int *)0x0;
LAB_c05386ac:
  if (apiStack_7c[0] == (int *)0x0) {
    apiStack_7c[0] = piVar1;
  }
  cVar6 = '\x01';
  *puVar4 = apiStack_7c[0];
  while( true ) {
    apiStack_7c[0][1] = (int)puVar4;
    cVar6 = cVar6 + '\x01';
    puVar4 = (undefined4 *)*puVar4;
    apiStack_7c[0] = (int *)*puVar4;
    if (apiStack_7c[0] == (int *)0x0) break;
    if (cVar6 == '\0') {
      (*param_3)(param_1,apiStack_7c[0]);
      apiStack_7c[0] = (int *)*puVar4;
    }
  }
  *puVar4 = param_2;
  param_2[1] = puVar4;
  return;
}
