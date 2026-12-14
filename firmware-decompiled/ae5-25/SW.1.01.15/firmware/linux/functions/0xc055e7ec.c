// 功能：在控制台间合并相同 unimap：遍历其他已分配 VC，比较映射内容相同则共享并释放重复表。
// 名称：con_unify_unimap
// 地址：0xc055e7ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 con_unify_unimap(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;

  iVar5 = 0;
  while (((iVar1 = vc_cons_allocated(iVar5), iVar1 == 0 ||
          (puVar7 = (undefined4 *)**(undefined4 **)(*(int *)(&DAT_c0848738 + iVar5 * 0x14) + 500),
          puVar7 == param_2 || puVar7 == (undefined4 *)0x0)) || (puVar7[0x21] != param_2[0x21]))) {
joined_r0xc055e808:
    iVar5 = iVar5 + 1;
    if (iVar5 == 0x3f) {
      return 0;
    }
  }
  piVar6 = param_2 + -1;
  puVar8 = puVar7;
  do {
    piVar6 = piVar6 + 1;
    iVar1 = *piVar6;
    puVar4 = puVar8 + 1;
    piVar2 = (int *)*puVar8;
    if (iVar1 != 0 || piVar2 != (int *)0x0) {
      if (piVar2 == (int *)0x0 || iVar1 == 0) goto joined_r0xc055e808;
      puVar8 = (undefined4 *)(iVar1 + -4);
      piVar3 = piVar2 + 0x20;
      do {
        puVar8 = puVar8 + 1;
        if ((void *)*puVar8 == (void *)0x0) {
          iVar1 = *piVar2;
        }
        else {
          if ((void *)*piVar2 == (void *)0x0) goto joined_r0xc055e808;
          iVar1 = memcmp((void *)*puVar8,(void *)*piVar2,0x80);
        }
        if (iVar1 != 0) goto joined_r0xc055e808;
        piVar2 = piVar2 + 1;
      } while (piVar3 != piVar2);
    }
    puVar8 = puVar4;
    if (puVar4 == puVar7 + 0x20) {
      puVar7[0x20] = puVar7[0x20] + 1;
      **(undefined4 **)(param_1 + 500) = puVar7;
      con_release_unimap(param_2);
      kfree(param_2);
      return 1;
    }
  } while( true );
}
