// 功能：实现 xmlTextReaderMoveToAttribute：复制、移动或整理数据；调用 xmlSplitQName2、xmlStrEqual，使用字符串 "xmlns"，并访问全局量 LAB_000a96ee，根据条件分支处理。
// 名称：xmlTextReaderMoveToAttribute
// 地址：0xa9608
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderMoveToAttribute(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_1c [2];

  local_1c[0] = 0;
  if ((param_2 == 0 || param_1 == 0) || (*(int *)(param_1 + 0x40) == 0)) {
    return 0xffffffff;
  }
  if (*(int *)(*(int *)(param_1 + 0x40) + 4) == 1) {
    iVar1 = xmlSplitQName2(param_2,local_1c);
    if (iVar1 == 0) {
      iVar1 = xmlStrEqual(param_2,"xmlns");
      if (iVar1 == 0) {
        for (iVar1 = *(int *)(*(int *)(param_1 + 0x40) + 0x2c); iVar1 != 0;
            iVar1 = *(int *)(iVar1 + 0x18)) {
          iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),param_2);
          if ((iVar2 != 0) &&
             ((*(int *)(iVar1 + 0x24) == 0 || (*(int *)(*(int *)(iVar1 + 0x24) + 0xc) == 0)))) {
            *(int *)(param_1 + 0x44) = iVar1;
            return 1;
          }
        }
      }
      else {
        for (piVar3 = *(int **)(*(int *)(param_1 + 0x40) + 0x30); piVar3 != (int *)0x0;
            piVar3 = (int *)*piVar3) {
          if (piVar3[3] == 0) {
            *(int **)(param_1 + 0x44) = piVar3;
            return 1;
          }
        }
      }
    }
    else {
      iVar2 = xmlStrEqual(local_1c[0],"xmlns");
      if (iVar2 == 0) {
        for (piVar3 = *(int **)(*(int *)(param_1 + 0x40) + 0x2c); piVar3 != (int *)0x0;
            piVar3 = *(int **)((int)piVar3 + 0x18)) {
          iVar2 = xmlStrEqual(*(undefined4 *)((int)piVar3 + 8),iVar1);
          if (((iVar2 != 0) && (*(int *)((int)piVar3 + 0x24) != 0)) &&
             (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)((int)piVar3 + 0x24) + 0xc),local_1c[0]),
             iVar2 != 0)) goto LAB_000a96ee;
        }
      }
      else {
        for (piVar3 = *(int **)(*(int *)(param_1 + 0x40) + 0x30); piVar3 != (int *)0x0;
            piVar3 = (int *)*piVar3) {
          if ((piVar3[3] != 0) && (iVar2 = xmlStrEqual(piVar3[3],iVar1), iVar2 != 0)) {
LAB_000a96ee:
            *(int **)(param_1 + 0x44) = piVar3;
            (*xmlFree)(iVar1);
            if (local_1c[0] == 0) {
              return 1;
            }
            (*xmlFree)();
            return 1;
          }
        }
      }
      (*xmlFree)(iVar1);
      if (local_1c[0] != 0) {
        (*xmlFree)();
      }
    }
  }
  return 0;
}
