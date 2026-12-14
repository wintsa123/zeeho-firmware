// 功能：在当前光标位置插入字符：右移当前行剩余内容，写入新字符并调用 do_update_region 刷新该行。
// 名称：insert_char
// 地址：0xc055f35c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void insert_char(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int iVar6;

  puVar2 = *(undefined2 **)(param_1 + 0xfc);
  iVar6 = (*(int *)(param_1 + 0xac) - param_2) - *(int *)(param_1 + 0xec);
  puVar3 = puVar2 + param_2;
  if (CARRY4((uint)puVar2,param_2 * 2)) {
    if (iVar6 * 2 != 0) {
      puVar4 = puVar3;
      do {
        puVar5 = puVar4 + 1;
        *puVar4 = *(undefined2 *)((int)puVar4 + ((int)puVar2 - (int)puVar3));
        puVar4 = puVar5;
      } while (puVar5 != puVar3 + iVar6);
    }
  }
  else {
    puVar3 = puVar3 + iVar6;
    puVar4 = puVar2 + iVar6;
    if (iVar6 * 2 != 0) {
      puVar5 = puVar3 + -iVar6;
      do {
        puVar4 = puVar4 + -1;
        puVar3 = puVar3 + -1;
        *puVar3 = *puVar4;
      } while (puVar5 != puVar3);
    }
  }
  uVar1 = *(undefined2 *)(param_1 + 0x114);
  if (param_2 * 2 != 0) {
    puVar3 = puVar2;
    do {
      puVar4 = puVar3 + 1;
      *puVar3 = uVar1;
      puVar3 = puVar4;
    } while (puVar4 != puVar2 + param_2);
  }
  *(byte *)(param_1 + 0x17a) = *(byte *)(param_1 + 0x17a) & 0xbf;
  if ((param_1 == **(int **)(param_1 + 0x1ec)) && (_DAT_c0848618 == 0)) {
    do_update_region(param_1,puVar2,*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xec));
    return;
  }
  return;
}
