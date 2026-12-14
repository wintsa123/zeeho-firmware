// 功能：创建 zsmalloc 池：校验 class 配置、分配池与缓存、建立 shrinker/size class 映射、创建 migration_wait 与 handle inode，失败回滚销毁
// 名称：zs_create_pool
// 地址：0xc048dba0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * zs_create_pool(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  int *extraout_r2;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uStack_3c;
  int *piStack_38;

  piVar1 = (int *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
  uVar5 = _DAT_c0843268;
  piStack_38 = piVar1;
  if (piVar1 != (int *)0x0) {
    piVar1[0x10] = -0x20;
    piVar1[0x13] = -0x3fb71543;
    piVar1[0x11] = (int)(piVar1 + 0x11);
    piVar1[0x12] = (int)(piVar1 + 0x11);
    if (uVar5 >> 0x1e == 0) {
      iVar2 = __kmalloc(uVar5 << 2,0x24080c0);
      piVar1[1] = iVar2;
      if (iVar2 != 0) {
        iVar2 = kstrdup(param_1,0x24000c0);
        *piVar1 = iVar2;
        if (iVar2 != 0) {
          __init_waitqueue_head(piVar1 + 0x14,"&pool->migration_wait",&DAT_c084326c);
          iVar2 = kmem_cache_create("zs_handle",4,0,0,0);
          piVar1[2] = iVar2;
          if (iVar2 != 0) {
            iVar2 = kmem_cache_create("zspage",0x18,0,0,0);
            piVar1[3] = iVar2;
            if (iVar2 == 0) {
              kmem_cache_destroy(piVar1[2]);
              piVar1[2] = 0;
            }
            else {
              iVar2 = _DAT_c0843268 - 1;
              if (-1 < iVar2) {
                uStack_3c = (_DAT_c0843268 + 1) * 0x10;
                iVar3 = 0;
                do {
                  iVar9 = 1;
                  iVar6 = 1;
                  iVar8 = 0;
                  uVar5 = uStack_3c;
                  if (0xfff < uStack_3c) {
                    uVar5 = 0x1000;
                  }
                  do {
                    iVar7 = iVar6 * 0x1000;
                    __aeabi_idivmod(iVar7,uVar5);
                    iVar7 = __divsi3((iVar7 - extraout_r1) * 100,iVar7);
                    if (iVar8 < iVar7) {
                      iVar9 = iVar6;
                    }
                    else {
                      iVar7 = iVar8;
                    }
                    iVar6 = iVar6 + 1;
                    iVar8 = iVar7;
                  } while (iVar6 != 5);
                  iVar6 = __udivsi3(iVar9 << 0xc,uVar5);
                  if (((iVar3 == 0) || (iVar9 != *(int *)(iVar3 + 0x28))) ||
                     (iVar6 != *(int *)(iVar3 + 0x24))) {
                    iVar3 = kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
                    if (iVar3 == 0) goto LAB_c048ddb6;
                    *(uint *)(iVar3 + 0x20) = uVar5;
                    *(int *)(iVar3 + 0x2c) = iVar2;
                    iVar8 = piVar1[1];
                    *(int *)(iVar3 + 0x24) = iVar6;
                    *(int *)(iVar3 + 0x28) = iVar9;
                    *(int *)(iVar8 + iVar2 * 4) = iVar3;
                    *(int *)iVar3 = iVar3;
                    *(int *)(iVar3 + 4) = iVar3;
                    *(int *)(iVar3 + 8) = iVar3 + 8;
                    *(int *)(iVar3 + 0xc) = iVar3 + 8;
                    *(int *)(iVar3 + 0x10) = iVar3 + 0x10;
                    *(int *)(iVar3 + 0x14) = iVar3 + 0x10;
                    *(int *)(iVar3 + 0x18) = iVar3 + 0x18;
                    *(int *)(iVar3 + 0x1c) = iVar3 + 0x18;
                  }
                  else {
                    *(int *)(piVar1[1] + iVar2 * 4) = iVar3;
                  }
                  iVar2 = iVar2 + -1;
                  uStack_3c = uStack_3c - 0x10;
                } while (iVar2 != -1);
              }
              uVar5 = alloc_anon_inode(*(undefined4 *)(_DAT_c084326c + 4));
              piVar4 = extraout_r2;
              if (0xfffff000 < uVar5) {
                piVar4 = piVar1;
              }
              piVar1[0xf] = uVar5;
              if (uVar5 < 0xfffff001) {
                *(int **)(*(int *)(uVar5 + 0x20) + 0x40) = piVar1;
                *(undefined **)(*(int *)(piVar1[0xf] + 0x20) + 0x2c) = &DAT_c06d26c0;
                piVar1[6] = -0x3fb7274f;
                piVar1[7] = -0x3fb70ea7;
                piVar1[9] = 0;
                piVar1[8] = 2;
                iVar2 = register_shrinker(piVar1 + 6);
                if (iVar2 == 0) {
                  *(undefined1 *)(piVar1 + 0xe) = 1;
                  return piVar1;
                }
                return piVar1;
              }
              piVar4[0xf] = 0;
            }
          }
        }
LAB_c048ddb6:
        zs_destroy_pool(piVar1);
        return (int *)0x0;
      }
    }
    else {
      piVar1[1] = 0;
    }
    piStack_38 = (int *)0x0;
    kfree(piVar1);
  }
  return piStack_38;
}
