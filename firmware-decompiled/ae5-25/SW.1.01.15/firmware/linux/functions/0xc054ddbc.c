// 功能：判断时钟是否以指定时钟为父：若双方非空，先比较 core->parent（+0x10）是否等于对方；否则遍历 core+0x14 的 parent_names 数组（共 core+0x1c 项），用 strcmp 逐个与对方时钟名比较，匹配返回真。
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
