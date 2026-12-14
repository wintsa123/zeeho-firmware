// 功能：销毁单个 cryptodev 会话：加锁从会话列表摘除，调用 cryptodev_cipher_deinit/cryptodev_hash_deinit 释放资源，并 kfree 会话结构；列表为空或锁竞争失败时返回错误。
// 名称：crypto_finish_session
// 地址：0xc0512714
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 crypto_finish_session(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uStack_20;
  int iStack_1c;

  piVar5 = param_1 + 2;
  mutex_lock(piVar5);
  piVar1 = (int *)*param_1;
  piVar3 = *(int **)*param_1;
  do {
    if (param_1 == piVar1) {
LAB_c05127b2:
      uVar4 = 0;
      if (param_1 == (int *)0x0) {
        if (_DAT_c0847ac0 < 1) {
          uVar4 = 0xfffffffe;
        }
        else {
          iVar2 = *(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc);
          uVar4 = 0xfffffffe;
          uStack_20 = 0x1b0;
          iStack_1c = param_2;
          printk(&DAT_c075e9bc,iVar2 + 0x30c,*(undefined4 *)(iVar2 + 0x1e8),"crypto_finish_session")
          ;
        }
      }
      mutex_unlock(piVar5);
      return uVar4;
    }
    if (piVar1[0x20] == param_2) {
      piVar3 = (int *)piVar1[1];
      piVar6 = piVar1 + 2;
      iVar2 = *piVar1;
      *(int **)(iVar2 + 4) = piVar3;
      *piVar3 = iVar2;
      *piVar1 = 0x100;
      piVar1[1] = 0x200;
      iVar2 = mutex_trylock(piVar6);
      if (iVar2 == 0) {
        if (1 < _DAT_c0847ac0) {
          iStack_1c = piVar1[0x20];
          iVar2 = *(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc);
          uStack_20 = 399;
          printk(&DAT_c075e8b0,iVar2 + 0x30c,*(undefined4 *)(iVar2 + 0x1e8),"crypto_destroy_session"
                );
        }
        mutex_lock(piVar6);
      }
      if (1 < _DAT_c0847ac0) {
        iStack_1c = piVar1[0x20];
        iVar2 = *(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc);
        uStack_20 = 0x192;
        printk(&DAT_c075e8f4,iVar2 + 0x30c,*(undefined4 *)(iVar2 + 0x1e8),"crypto_destroy_session");
      }
      cryptodev_cipher_deinit(piVar1 + 5);
      cryptodev_hash_deinit(piVar1 + 0x17);
      if (1 < _DAT_c0847ac0) {
        iStack_1c = piVar1[0x22];
        iVar2 = *(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc);
        uStack_20 = 0x195;
        printk(&DAT_c075e92c,iVar2 + 0x30c,*(undefined4 *)(iVar2 + 0x1e8),"crypto_destroy_session");
      }
      kfree(piVar1[0x25]);
      kfree(piVar1[0x26]);
      mutex_unlock(piVar6);
      kfree(piVar1);
      param_1 = piVar1;
      goto LAB_c05127b2;
    }
    piVar1 = piVar3;
    piVar3 = (int *)*piVar3;
  } while( true );
}
