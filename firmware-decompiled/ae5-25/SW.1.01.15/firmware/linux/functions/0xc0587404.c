// 功能：移除 devres group：在 devres 链表中查找组标记（魔数 0xc0587261），满足组 ID 条件时摘除组标记及其资源链表并释放。
// 名称：devres_remove_group
// 地址：0xc0587404
// 组件：Linux
// 反编译器：Ghidra 12.2

void devres_remove_group(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  disableIRQinterrupts();
  piVar1 = *(int **)(param_1 + 0x10c);
joined_r0xc0587418:
  do {
    if (piVar1 == (int *)(param_1 + 0x108)) {
LAB_c0587472:
      warn_slowpath_null("drivers/base/devres.c",0x275);
      kfree(0);
      return;
    }
    if (piVar1[2] == -0x3fa78d9f) {
      if (param_2 == 0) {
        if (piVar1 + 3 != (int *)piVar1[3]) {
          piVar1 = (int *)piVar1[1];
          goto joined_r0xc0587418;
        }
      }
      else if (param_2 != piVar1[6]) goto LAB_c0587424;
      if (piVar1 != (int *)0x0) {
        piVar3 = (int *)piVar1[1];
        iVar2 = *piVar1;
        *(int **)(iVar2 + 4) = piVar3;
        *piVar3 = iVar2;
        iVar2 = piVar1[3];
        piVar3 = (int *)piVar1[4];
        *piVar1 = (int)piVar1;
        piVar1[1] = (int)piVar1;
        *(int **)(iVar2 + 4) = piVar3;
        *piVar3 = iVar2;
        piVar1[3] = (int)(piVar1 + 3);
        piVar1[4] = (int)(piVar1 + 3);
        kfree();
        return;
      }
      goto LAB_c0587472;
    }
LAB_c0587424:
    piVar1 = (int *)piVar1[1];
  } while( true );
}
