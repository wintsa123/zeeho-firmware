// 功能：释放 binder work 链表中的待办项：普通事务直接释放或发送失败回复，节点/引用/死亡通知类工作按类型清理并计数。
// 名称：binder_release_work
// 地址：0xc060fbc8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void binder_release_work(undefined4 *param_1,undefined4 param_2,undefined4 param_3,
                        undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;

  puVar3 = (undefined4 *)*param_1;
  do {
    while( true ) {
      if (param_1 == puVar3) {
        return;
      }
      piVar5 = (int *)*param_1;
      iVar2 = *piVar5;
      piVar4 = (int *)piVar5[1];
      *(int **)(iVar2 + 4) = piVar4;
      *piVar4 = iVar2;
      uVar1 = piVar5[2];
      *piVar5 = (int)piVar5;
      piVar5[1] = (int)piVar5;
      if (uVar1 != 2) break;
      printk(&DAT_c07819c8);
      kfree(piVar5);
      _DAT_c084bd54 = _DAT_c084bd54 + 1;
LAB_c060fc1c:
      puVar3 = (undefined4 *)*param_1;
    }
    if (uVar1 < 3) {
      if (uVar1 != 1) goto LAB_c060fc82;
      if ((*(int *)(piVar5[9] + 0x1c) == 0) || (piVar5[0xb] << 0x1f < 0)) {
        printk(&DAT_c07819a0,piVar5[-1]);
        *(undefined4 *)(piVar5[9] + 0x18) = 0;
        kfree(piVar5 + -1);
        _DAT_c084bd50 = _DAT_c084bd50 + 1;
      }
      else {
        binder_send_failed_reply(piVar5 + -1,0x7205,piVar5[0xb],piVar5[9],param_4);
      }
      goto LAB_c060fc1c;
    }
    if (1 < uVar1 - 5) {
LAB_c060fc82:
      printk(&DAT_c0781a28);
      goto LAB_c060fc1c;
    }
    printk(&DAT_c07819f4,uVar1,piVar5[3],0);
    kfree(piVar5);
    _DAT_c084bd4c = _DAT_c084bd4c + 1;
    puVar3 = (undefined4 *)*param_1;
  } while( true );
}
