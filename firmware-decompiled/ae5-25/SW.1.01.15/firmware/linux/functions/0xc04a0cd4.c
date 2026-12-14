// 功能：批量销毁 shrink 列表中的 dentry：逐个取锁、检查引用计数并调用 __dentry_kill 或 dentry_free，对仍被使用的节点放回并解锁，处理 cond_resched 与 WARN。
// 名称：shrink_dentry_list
// 地址：0xc04a0cd4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void shrink_dentry_list(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;

  puVar2 = (undefined4 *)*param_1;
joined_r0xc04a0cdc:
  do {
    if (param_1 == puVar2) {
      return;
    }
    piVar6 = (int *)param_1[1];
    piVar7 = piVar6 + -0x1a;
    piVar5 = (int *)piVar6[-0x16];
    if ((piVar7 == piVar5) || (piVar6[-5] < 0)) {
      uVar3 = piVar6[-0x1a];
      piVar5 = (int *)0x0;
    }
    else {
      uVar3 = piVar6[-0x1a];
    }
    if (((~uVar3 & 0x80400) != 0) && (DAT_c083477c == '\0')) {
      DAT_c083477c = '\x01';
      warn_slowpath_null("fs/dcache.c",0x194);
    }
    iVar1 = *piVar6;
    piVar4 = (int *)piVar6[1];
    *(int **)(iVar1 + 4) = piVar4;
    *piVar4 = iVar1;
    *piVar6 = (int)piVar6;
    piVar6[1] = (int)piVar6;
    piVar6[-0x1a] = piVar6[-0x1a] & 0xfff7fbff;
    disableIRQinterrupts();
    DAT_c08198cc = DAT_c08198cc + -1;
    if (0 < piVar6[-5]) {
joined_r0xc04a0dac:
      if (piVar5 == (int *)0x0) goto LAB_c04a0d94;
LAB_c04a0da2:
      puVar2 = (undefined4 *)*param_1;
      goto joined_r0xc04a0cdc;
    }
    if (-1 < piVar6[-0x1a] << 0x10) break;
    if ((piVar6[-0x1a] & 0x800000U) == 0) goto LAB_c04a0d94;
    dentry_free(piVar7);
    puVar2 = (undefined4 *)*param_1;
  } while( true );
  __dentry_kill(piVar7);
  piVar6 = piVar5;
  while ((piVar6 != (int *)0x0 && (iVar1 = lockref_put_or_lock(piVar6 + 0x15), iVar1 == 0))) {
    piVar5 = (int *)piVar6[4];
    iVar1 = piVar6[0x15];
    if (piVar6 == piVar5) {
      if (iVar1 == 1) {
        __dentry_kill(piVar6);
        puVar2 = (undefined4 *)*param_1;
        goto joined_r0xc04a0cdc;
      }
LAB_c04a0d9e:
      piVar6[0x15] = iVar1 + -1;
      goto LAB_c04a0da2;
    }
    if (iVar1 < 0) goto LAB_c04a0d9e;
    if (piVar6[0x15] != 1) {
      piVar6[0x15] = piVar6[0x15] + -1;
      goto joined_r0xc04a0dac;
    }
    __dentry_kill(piVar6);
    piVar6 = piVar5;
  }
LAB_c04a0d94:
  puVar2 = (undefined4 *)*param_1;
  goto joined_r0xc04a0cdc;
}
