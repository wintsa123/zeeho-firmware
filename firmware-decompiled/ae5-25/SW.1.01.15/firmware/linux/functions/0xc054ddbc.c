// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：clk_has_parent
// 地址：0xc054ddbc
// 组件：Linux
// 反编译器：Ghidra 12.2

bool clk_has_parent(int *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  bool bVar5;
  char *__s2;

  bVar5 = param_1 == (int *)0x0 || param_2 == (int *)0x0;
  if (param_1 != (int *)0x0 && param_2 != (int *)0x0) {
    iVar2 = *param_1;
    if ((undefined4 *)*param_2 == *(undefined4 **)(iVar2 + 0x10)) {
LAB_c054ddfc:
      bVar5 = true;
    }
    else {
      bVar1 = *(byte *)(iVar2 + 0x1c);
      if (bVar1 != 0) {
        __s2 = *(char **)*param_2;
        puVar4 = (undefined4 *)(*(int *)(iVar2 + 0x14) + -4);
        uVar3 = 0;
        do {
          puVar4 = puVar4 + 1;
          uVar3 = uVar3 + 1;
          iVar2 = strcmp((char *)*puVar4,__s2);
          if (iVar2 == 0) goto LAB_c054ddfc;
        } while (uVar3 != bVar1);
      }
    }
  }
  return bVar5;
}
