// 功能：cryptodev 打开：从缓存分配文件私有上下文，初始化互斥锁与等待队列（fcrypt/free/todo），建立会话/异步队列初始状态，失败释放并返回 -ENOMEM。
// 名称：cryptodev_open
// 地址：0xc0512998
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cryptodev_open(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 *puStack_2c;

  iStack_30 = param_2;
  iVar3 = kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
  if (iVar3 == 0) {
    uVar5 = 0xfffffff4;
  }
  else {
    *(int *)(param_2 + 0x78) = iVar3;
    __mutex_init(iVar3 + 8,"&pcr->fcrypt.sem",&DAT_c0847ac4);
    __mutex_init(iVar3 + 0x1c,"&pcr->free.lock",&DAT_c0847ac4);
    __mutex_init(iVar3 + 0x30,"&pcr->todo.lock",&DAT_c0847ac4);
    puVar9 = (undefined4 *)(iVar3 + 0x14);
    __mutex_init(iVar3 + 0x44,"&pcr->done.lock",&DAT_c0847ac4);
    *(int *)iVar3 = iVar3;
    *(undefined4 **)(iVar3 + 0x14) = puVar9;
    *(int *)(iVar3 + 0x28) = iVar3 + 0x28;
    *(int *)(iVar3 + 0x3c) = iVar3 + 0x3c;
    *(int *)(iVar3 + 0x2c) = iVar3 + 0x28;
    *(int *)(iVar3 + 0x40) = iVar3 + 0x3c;
    *(undefined4 *)(iVar3 + 0x60) = 0xc05128a1;
    *(undefined4 *)(iVar3 + 0x54) = 0xffffffe0;
    *(int *)(iVar3 + 0x58) = iVar3 + 0x58;
    *(int *)(iVar3 + 0x5c) = iVar3 + 0x58;
    *(int *)(iVar3 + 4) = iVar3;
    *(undefined4 **)(iVar3 + 0x18) = puVar9;
    iVar8 = 0x10;
    __init_waitqueue_head(iVar3 + 100,"&pcr->user_waiter",&DAT_c0847ac4);
    puStack_2c = &uStack_38;
    do {
      piVar4 = (int *)kmem_cache_alloc(_DAT_c084249c,0x24080c0);
      puVar1 = puStack_2c;
      iVar6 = _DAT_c0847ac0;
      if (piVar4 == (int *)0x0) {
        puVar1 = *(undefined4 **)(iVar3 + 0x14);
        puVar2 = (undefined4 *)**(undefined4 **)(iVar3 + 0x14);
        while (puVar9 != puVar1) {
          puVar7 = (undefined4 *)puVar1[1];
          puVar2[1] = puVar7;
          *puVar7 = puVar2;
          *puVar1 = 0x100;
          puVar1[1] = 0x200;
          kfree();
          puVar1 = puVar2;
          puVar2 = (undefined4 *)*puVar2;
        }
        kfree(iVar3);
        *(undefined4 *)(iStack_30 + 0x78) = 0;
        return 0xfffffff4;
      }
      *(int *)(iVar3 + 0x50) = *(int *)(iVar3 + 0x50) + 1;
      if (1 < iVar6) {
        iVar6 = *(int *)(((uint)&uStack_38 & 0xffffe000) + 0xc);
        puStack_2c[1] = piVar4;
        *puVar1 = 0x21d;
        printk(&DAT_c075ea90,iVar6 + 0x30c,*(undefined4 *)(iVar6 + 0x1e8),"cryptodev_open");
      }
      iVar6 = *(int *)(iVar3 + 0x14);
      iVar8 = iVar8 + -1;
      *(int **)(iVar6 + 4) = piVar4;
      *piVar4 = iVar6;
      piVar4[1] = (int)puVar9;
      *(int **)(iVar3 + 0x14) = piVar4;
    } while (iVar8 != 0);
    uVar5 = 0;
    if (1 < _DAT_c0847ac0) {
      iVar3 = *(int *)(((uint)&uStack_38 & 0xffffe000) + 0xc);
      uStack_38 = 0x221;
      uStack_34 = 0x10;
      printk(&DAT_c075eac8,iVar3 + 0x30c,*(undefined4 *)(iVar3 + 0x1e8),"cryptodev_open");
    }
  }
  return uVar5;
}
