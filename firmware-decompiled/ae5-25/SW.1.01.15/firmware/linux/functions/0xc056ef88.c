// 功能：功能未能确认；可见对 kmem_cache_alloc、debugfs_create_file 的调用。
// 名称：gckDEBUGFS_DIR_CreateFiles
// 地址：0xc056ef88
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gckDEBUGFS_DIR_CreateFiles(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;

  if (0 < param_3) {
    piVar8 = param_1 + 1;
    iVar7 = 0;
    do {
      piVar2 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
      iVar4 = iVar7 * 8;
      uVar5 = *param_1;
      uVar3 = *(undefined4 *)(param_2 + iVar7 * 8);
      iVar7 = iVar7 + 1;
      *piVar2 = param_2 + iVar4;
      piVar2[1] = param_4;
      iVar4 = debugfs_create_file(uVar3,0x1a4,uVar5,piVar2,&DAT_c06edefc);
      piVar2[2] = iVar4;
      if (iVar4 == 0) {
        iVar7 = 0;
        do {
          piVar2 = (int *)param_1[1];
          piVar6 = (int *)*piVar2;
          if (piVar8 != piVar2) {
            while( true ) {
              piVar1 = piVar6;
              if (piVar2[-3] == param_2) {
                debugfs_remove(piVar2[-1]);
                piVar6 = (int *)piVar2[1];
                iVar4 = *piVar2;
                *(int **)(iVar4 + 4) = piVar6;
                *piVar6 = iVar4;
                piVar2[1] = 0x200;
                *piVar2 = 0x100;
                kfree(piVar2 + -3);
                piVar6 = (int *)*piVar1;
              }
              else {
                piVar6 = (int *)*piVar1;
              }
              if (piVar8 == piVar1) break;
              piVar2 = piVar1;
            }
          }
          iVar7 = iVar7 + 1;
          param_2 = param_2 + 8;
        } while (param_3 != iVar7);
        return 0xfffffffd;
      }
      iVar4 = param_1[1];
      *(int **)(iVar4 + 4) = piVar2 + 3;
      piVar2[3] = iVar4;
      piVar2[4] = (int)piVar8;
      param_1[1] = piVar2 + 3;
    } while (param_3 != iVar7);
  }
  return 0;
}
