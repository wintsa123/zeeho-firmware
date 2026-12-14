// 功能：cryptodev 异步任务例程：加锁检查 todo 队列，取出待处理请求并调用 crypto_run 执行，打印错误/唤醒等待队列等待完成的调用者，最后解锁。
// 名称：cryptask_routine
// 地址：0xc05128a0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cryptask_routine(int param_1)

{
  int ***extraout_r1;
  int ***pppiVar1;
  int ****ppppiVar2;
  int iVar3;
  undefined4 uStack_30;
  int ***pppiStack_2c;
  int ****ppppiStack_28;
  int ****ppppiStack_24;

  ppppiStack_28 = (int ****)&ppppiStack_28;
  ppppiStack_24 = (int ****)&ppppiStack_28;
  mutex_lock(param_1 + -0x24);
  ppppiVar2 = (int ****)(param_1 + -0x2c);
  pppiVar1 = extraout_r1;
  if (ppppiVar2 != *(int *****)(param_1 + -0x2c)) {
    ppppiStack_24 = *(int *****)(param_1 + -0x28);
    pppiVar1 = *(int ****)(param_1 + -0x2c);
    if (ppppiVar2 == ppppiStack_24) {
      ppppiStack_28 = (int ****)&ppppiStack_28;
      ppppiStack_24 = (int ****)&ppppiStack_28;
    }
    else {
      pppiVar1 = *ppppiStack_24;
      ppppiStack_28 = *(int *****)(param_1 + -0x2c);
      ppppiStack_28[1] = (int ***)&ppppiStack_28;
      *ppppiStack_24 = (int ***)&ppppiStack_28;
      *(int ****)(param_1 + -0x2c) = pppiVar1;
      pppiVar1[1] = (int **)ppppiVar2;
    }
  }
  mutex_unlock(param_1 + -0x24,pppiVar1);
  if ((int *****)ppppiStack_28 != &ppppiStack_28) {
    ppppiVar2 = ppppiStack_28;
    do {
      pppiVar1 = (int ***)crypto_run(param_1 + -0x54,ppppiVar2 + 2);
      ppppiVar2[0x21] = pppiVar1;
      if ((pppiVar1 != (int ***)0x0) && (-1 < _DAT_c0847ac0)) {
        iVar3 = *(int *)(((uint)&uStack_30 & 0xffffe000) + 0xc);
        uStack_30 = 0x1f0;
        pppiStack_2c = pppiVar1;
        printk(&DAT_c075ea00,iVar3 + 0x30c,*(undefined4 *)(iVar3 + 0x1e8),"cryptask_routine");
      }
      ppppiVar2 = (int ****)*ppppiVar2;
    } while ((int *****)ppppiVar2 != &ppppiStack_28);
  }
  mutex_lock(param_1 + -0x10);
  ppppiVar2 = ppppiStack_24;
  if (&ppppiStack_28 != (int *****)ppppiStack_28) {
    pppiVar1 = *(int ****)(param_1 + -0x14);
    ppppiStack_28[1] = pppiVar1;
    *pppiVar1 = (int **)ppppiStack_28;
    *ppppiVar2 = (int ***)(param_1 + -0x18);
    *(int *****)(param_1 + -0x14) = ppppiVar2;
  }
  mutex_unlock(param_1 + -0x10);
  __wake_up(param_1 + 0x10,1,1,0);
  return;
}
