// 功能：减少 pwq 在途工作计数：按工作类别更新计数，归零时更新 flush 颜色并唤醒等待者，同时激活延迟工作或释放 pwq 引用。
// 名称：pwq_dec_nr_in_flight
// 地址：0xc042bcd4
// 组件：Linux
// 反编译器：Ghidra 12.2

void pwq_dec_nr_in_flight(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (param_2 != 0xf) {
    iVar4 = param_1 + param_2 * 4;
    *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + -1;
    iVar3 = *(int *)(param_1 + 0x50) + -1;
    *(int *)(param_1 + 0x50) = iVar3;
    if (((int *)(param_1 + 0x58) != *(int **)(param_1 + 0x58)) && (iVar3 < *(int *)(param_1 + 0x54))
       ) {
      pwq_activate_delayed_work(*(int *)(param_1 + 0x58) + -4);
    }
    if ((*(int *)(param_1 + 0xc) == param_2) && (*(int *)(iVar4 + 0x14) == 0)) {
      *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
      piVar2 = (int *)(*(int *)(param_1 + 4) + 0x24);
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        complete(*(int *)(*(int *)(param_1 + 4) + 0x28) + 0xc);
      }
    }
  }
  put_pwq(param_1);
  return;
}
