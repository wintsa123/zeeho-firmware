// 功能：从模式链表中删除与给定 fb_videomode 相等的所有节点：遍历链表用 fb_mode_is_equal 比较每个节点，匹配则摘链并 kfree，继续遍历直至回到表头。
// 名称：fb_delete_videomode
// 地址：0xc054c864
// 组件：Linux
// 反编译器：Ghidra 12.2

void fb_delete_videomode(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;

  piVar2 = (int *)*param_2;
  piVar4 = (int *)*piVar2;
  do {
    bVar5 = param_2 == piVar2;
    piVar3 = piVar2;
    piVar2 = piVar4;
    if (bVar5) {
      return;
    }
    while (iVar1 = fb_mode_is_equal(piVar3 + 2,param_1), iVar1 == 0) {
      bVar5 = param_2 == piVar2;
      piVar3 = piVar2;
      piVar2 = (int *)*piVar2;
      if (bVar5) {
        return;
      }
    }
    piVar4 = (int *)piVar3[1];
    iVar1 = *piVar3;
    *(int **)(iVar1 + 4) = piVar4;
    *piVar4 = iVar1;
    *piVar3 = 0x100;
    piVar3[1] = 0x200;
    kfree(piVar3);
    piVar4 = (int *)*piVar2;
  } while( true );
}
