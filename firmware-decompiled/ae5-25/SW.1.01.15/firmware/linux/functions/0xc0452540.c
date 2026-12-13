// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：mod_find_symname
// 地址：0xc0452540
// 组件：Linux
// 反编译器：Ghidra 12.2

int mod_find_symname(int param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  puVar2 = *(undefined4 **)(param_1 + 300);
  iVar5 = puVar2[1];
  if (iVar5 != 0) {
    iVar6 = puVar2[2];
    piVar3 = (int *)*puVar2;
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      iVar1 = strcmp(param_2,(char *)(*piVar3 + iVar6));
      if ((iVar1 == 0) && (*(short *)((int)piVar3 + 0xe) != 0)) {
        return piVar3[1];
      }
      piVar3 = piVar3 + 4;
    } while (iVar4 != iVar5);
  }
  return 0;
}
