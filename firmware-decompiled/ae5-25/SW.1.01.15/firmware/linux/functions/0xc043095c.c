// 功能：注销 SRCU 通知链回调：mutex 下摘除节点，解锁后 synchronize_srcu 等待回调退出，返回注销结果。
// 名称：srcu_notifier_chain_unregister
// 地址：0xc043095c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 srcu_notifier_chain_unregister(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;

  if (DAT_c0800804 == 0) {
    iVar3 = *(int *)(param_1 + 0x68);
    if (iVar3 == 0) {
LAB_c04309be:
      uVar4 = 0xfffffffe;
    }
    else {
      if (param_2 == iVar3) {
        puVar2 = (undefined4 *)(param_1 + 0x68);
      }
      else {
        do {
          iVar1 = iVar3;
          iVar3 = *(int *)(iVar1 + 4);
          if (iVar3 == 0) goto LAB_c04309be;
        } while (param_2 != iVar3);
        puVar2 = (undefined4 *)(iVar1 + 4);
      }
      uVar4 = 0;
      *puVar2 = *(undefined4 *)(param_2 + 4);
    }
  }
  else {
    mutex_lock();
    iVar3 = *(int *)(param_1 + 0x68);
    if (iVar3 == 0) {
LAB_c0430988:
      uVar4 = 0xfffffffe;
    }
    else {
      if (param_2 == iVar3) {
        puVar2 = (undefined4 *)(param_1 + 0x68);
      }
      else {
        do {
          iVar1 = iVar3;
          iVar3 = *(int *)(iVar1 + 4);
          if (iVar3 == 0) goto LAB_c0430988;
        } while (param_2 != iVar3);
        puVar2 = (undefined4 *)(iVar1 + 4);
      }
      uVar4 = 0;
      *puVar2 = *(undefined4 *)(param_2 + 4);
    }
    mutex_unlock(param_1);
    synchronize_srcu(param_1 + 0xc);
  }
  return uVar4;
}
