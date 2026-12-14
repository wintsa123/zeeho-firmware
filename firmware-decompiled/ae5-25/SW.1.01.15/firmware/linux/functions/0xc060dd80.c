// 功能：logger 打开：先做 nonseekable_open，再按设备类型查找 logger；每读者模式下分配并初始化 reader，记录 uid、权限与读位置后挂链。
// 名称：logger_open
// 地址：0xc060dd80
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int logger_open(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;

  iVar2 = nonseekable_open();
  if (iVar2 != 0) {
    return iVar2;
  }
  puVar5 = DAT_c082ddd8;
  if ((undefined4 **)DAT_c082ddd8 != &DAT_c082ddd8) {
    do {
      puVar6 = puVar5 + -0x15;
      if ((*(uint *)(param_1 + 0x2c) & 0xfffff) == puVar5[-0x14]) {
        if (puVar6 == (undefined4 *)0x0) {
          return -0x13;
        }
        if (-1 < *(int *)(param_2 + 0x20) << 0x1f) {
          *(undefined4 **)(param_2 + 0x78) = puVar6;
          return 0;
        }
        puVar3 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
        if (puVar3 == (undefined4 *)0x0) {
          return -0xc;
        }
        *puVar3 = puVar6;
        uVar1 = 1;
        uVar4 = *(undefined4 *)(param_1 + 8);
        puVar3[5] = 1;
        iVar2 = in_egroup_p(uVar4);
        if (iVar2 == 0) {
          uVar1 = capable(0x22);
        }
        puVar7 = puVar3 + 1;
        *(undefined1 *)(puVar3 + 4) = uVar1;
        puVar3[1] = puVar7;
        puVar3[2] = puVar7;
        mutex_lock(puVar5 + -6);
        puVar3[3] = puVar5[-2];
        puVar6 = (undefined4 *)puVar5[-7];
        puVar5[-7] = puVar7;
        puVar3[1] = puVar5 + -8;
        puVar3[2] = puVar6;
        *puVar6 = puVar7;
        mutex_unlock(puVar5 + -6);
        *(undefined4 **)(param_2 + 0x78) = puVar3;
        return 0;
      }
      puVar5 = (undefined4 *)*puVar5;
    } while ((undefined4 **)puVar5 != &DAT_c082ddd8);
  }
  return -0x13;
}
