// 功能：实现 xmlTextReaderMoveToAttribute：复制、移动或整理数据；调用 xmlSplitQName2、xmlStrEqual，使用字符串 "xmlns"，并访问全局量 LAB_000900fc，根据条件分支处理。
// 名称：xmlTextReaderMoveToAttribute
// 地址：0x90052
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderMoveToAttribute(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_1c;
  undefined4 uStack_18;

  local_1c = 0;
  if (((param_1 == 0) || (param_2 == 0)) || (*(int *)(param_1 + 0x40) == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    if (*(int *)(*(int *)(param_1 + 0x40) + 4) == 1) {
      uStack_18 = param_3;
      iVar2 = xmlSplitQName2(param_2,&local_1c,param_3,1,param_1);
      if (iVar2 == 0) {
        iVar2 = xmlStrEqual(param_2,"xmlns");
        if (iVar2 == 0) {
          for (iVar2 = *(int *)(*(int *)(param_1 + 0x40) + 0x2c); iVar2 != 0;
              iVar2 = *(int *)(iVar2 + 0x18)) {
            iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),param_2);
            if ((iVar3 != 0) &&
               ((*(int *)(iVar2 + 0x24) == 0 || (*(int *)(*(int *)(iVar2 + 0x24) + 0xc) == 0)))) {
              *(int *)(param_1 + 0x44) = iVar2;
              return 1;
            }
          }
        }
        else {
          for (piVar4 = *(int **)(*(int *)(param_1 + 0x40) + 0x30); piVar4 != (int *)0x0;
              piVar4 = (int *)*piVar4) {
            if (piVar4[3] == 0) {
              *(int **)(param_1 + 0x44) = piVar4;
              return 1;
            }
          }
        }
      }
      else {
        iVar3 = xmlStrEqual(local_1c,"xmlns");
        if (iVar3 == 0) {
          for (piVar4 = *(int **)(*(int *)(param_1 + 0x40) + 0x2c); piVar4 != (int *)0x0;
              piVar4 = *(int **)((int)piVar4 + 0x18)) {
            iVar3 = xmlStrEqual(*(undefined4 *)((int)piVar4 + 8),iVar2);
            if (((iVar3 != 0) && (*(int *)((int)piVar4 + 0x24) != 0)) &&
               (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)((int)piVar4 + 0x24) + 0xc),local_1c),
               iVar3 != 0)) goto LAB_000900fc;
          }
        }
        else {
          for (piVar4 = *(int **)(*(int *)(param_1 + 0x40) + 0x30); piVar4 != (int *)0x0;
              piVar4 = (int *)*piVar4) {
            if ((piVar4[3] != 0) && (iVar3 = xmlStrEqual(piVar4[3],iVar2), iVar3 != 0)) {
LAB_000900fc:
              *(int **)(param_1 + 0x44) = piVar4;
              (*xmlFree)(iVar2);
              if (local_1c != 0) {
                (*xmlFree)();
              }
              return 1;
            }
          }
        }
        (*xmlFree)(iVar2);
        if (local_1c != 0) {
          (*xmlFree)();
        }
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}
