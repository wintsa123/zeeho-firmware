// 功能：cryptodev 文件释放：取消未完成的异步工作、加锁清理会话列表：逐个销毁 cipher/hash 上下文与 tfm、调用 crypto_destroy_session 释放会话，最后释放文件私有结构。
// 名称：cryptodev_release
// 地址：0xc0512464
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cryptodev_release(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  bool bVar12;
  undefined4 uStack_48;
  int *piStack_44;
  int *piStack_40;
  int iStack_38;
  undefined4 *puStack_34;
  uint uStack_30;
  undefined4 uStack_2c;

  puVar9 = *(undefined4 **)(param_2 + 0x78);
  if (puVar9 != (undefined4 *)0x0) {
    piVar7 = puVar9 + 5;
    iStack_38 = param_2;
    cancel_work_sync(puVar9 + 0x15);
    if (puVar9 + 10 != (undefined4 *)puVar9[10]) {
      piVar2 = (int *)puVar9[6];
      iVar1 = puVar9[10];
      puVar3 = (undefined4 *)puVar9[0xb];
      *(int **)(iVar1 + 4) = piVar2;
      *piVar2 = iVar1;
      *puVar3 = piVar7;
      puVar9[6] = puVar3;
    }
    if (puVar9 + 0xf != (undefined4 *)puVar9[0xf]) {
      piVar2 = (int *)puVar9[6];
      iVar1 = puVar9[0xf];
      puVar3 = (undefined4 *)puVar9[0x10];
      *(int **)(iVar1 + 4) = piVar2;
      *piVar2 = iVar1;
      *puVar3 = piVar7;
      puVar9[6] = puVar3;
    }
    piVar2 = (int *)puVar9[5];
    if (piVar7 == piVar2) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = (int *)0x0;
      piVar6 = (int *)*piVar2;
      do {
        piVar10 = (int *)((int)piVar10 + 1);
        if (1 < _DAT_c0847ac0) {
          iVar1 = *(int *)(((uint)&uStack_48 & 0xffffe000) + 0xc);
          uStack_48 = 0x244;
          piStack_44 = piVar2;
          printk(&DAT_c075e838,iVar1 + 0x30c,*(undefined4 *)(iVar1 + 0x1e8),"cryptodev_release");
        }
        piVar4 = (int *)piVar2[1];
        iVar1 = *piVar2;
        *(int **)(iVar1 + 4) = piVar4;
        *piVar4 = iVar1;
        *piVar2 = 0x100;
        piVar2[1] = 0x200;
        kfree(piVar2);
        bVar12 = piVar7 != piVar6;
        piVar2 = piVar6;
        piVar6 = (int *)*piVar6;
      } while (bVar12);
    }
    if (((int *)puVar9[0x14] != piVar10) && (-1 < _DAT_c0847ac0)) {
      iVar1 = *(int *)(((uint)&uStack_48 & 0xffffe000) + 0xc);
      uStack_48 = 0x24b;
      piStack_44 = piVar10;
      piStack_40 = (int *)puVar9[0x14];
      printk(&DAT_c075e86c,iVar1 + 0x30c,*(undefined4 *)(iVar1 + 0x1e8),"cryptodev_release");
    }
    mutex_lock(puVar9 + 2);
    puVar3 = (undefined4 *)*puVar9;
    if (puVar9 != puVar3) {
      uStack_30 = (uint)&uStack_48 & 0xffffe000;
      puVar11 = (undefined4 *)*puVar3;
      puStack_34 = &uStack_48;
      while( true ) {
        puVar5 = (undefined4 *)puVar3[1];
        puVar8 = puVar3 + 2;
        puVar11[1] = puVar5;
        *puVar5 = puVar11;
        *puVar3 = 0x100;
        puVar3[1] = 0x200;
        iVar1 = mutex_trylock(puVar8);
        puVar5 = puStack_34;
        if (iVar1 == 0) {
          if (1 < _DAT_c0847ac0) {
            uStack_2c = puVar3[0x20];
            iVar1 = *(int *)(uStack_30 + 0xc);
            *puStack_34 = 399;
            puVar5[1] = uStack_2c;
            printk(&DAT_c075e8b0,iVar1 + 0x30c,*(undefined4 *)(iVar1 + 0x1e8),
                   "crypto_destroy_session");
          }
          mutex_lock(puVar8);
        }
        puVar5 = puStack_34;
        if (1 < _DAT_c0847ac0) {
          uStack_2c = puVar3[0x20];
          iVar1 = *(int *)(uStack_30 + 0xc);
          *puStack_34 = 0x192;
          puVar5[1] = uStack_2c;
          printk(&DAT_c075e8f4,iVar1 + 0x30c,*(undefined4 *)(iVar1 + 0x1e8),"crypto_destroy_session"
                );
        }
        cryptodev_cipher_deinit(puVar3 + 5);
        cryptodev_hash_deinit(puVar3 + 0x17);
        puVar5 = puStack_34;
        if (1 < _DAT_c0847ac0) {
          uStack_2c = puVar3[0x22];
          iVar1 = *(int *)(uStack_30 + 0xc);
          *puStack_34 = 0x195;
          puVar5[1] = uStack_2c;
          printk(&DAT_c075e92c,iVar1 + 0x30c,*(undefined4 *)(iVar1 + 0x1e8),"crypto_destroy_session"
                );
        }
        kfree(puVar3[0x25]);
        kfree(puVar3[0x26]);
        mutex_unlock(puVar8);
        kfree(puVar3);
        if (puVar9 == puVar11) break;
        puVar3 = puVar11;
        puVar11 = (undefined4 *)*puVar11;
      }
    }
    mutex_unlock(puVar9 + 2);
    kfree(puVar9);
    iVar1 = _DAT_c0847ac0;
    *(undefined4 *)(iStack_38 + 0x78) = 0;
    if (1 < iVar1) {
      iVar1 = *(int *)(((uint)&uStack_48 & 0xffffe000) + 0xc);
      uStack_48 = 0x259;
      piStack_44 = piVar10;
      printk(&DAT_c075e96c,iVar1 + 0x30c,*(undefined4 *)(iVar1 + 0x1e8),"cryptodev_release");
    }
  }
  return 0;
}
