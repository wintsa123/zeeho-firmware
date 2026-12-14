// 功能：把 rt_mutex_waiter 按优先级插入 rt_mutex 的 waiter 红黑树，保持树按任务优先级有序。
// 名称：rt_mutex_enqueue
// 地址：0xc043ad94
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt_mutex_enqueue(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar3 = *param_1;
  if (iVar3 == 0) {
    piVar4 = param_1;
  }
  else {
    bVar1 = true;
    while( true ) {
      piVar4 = (int *)(iVar3 + 4);
      if ((param_2[8] < *(int *)(iVar3 + 0x20)) ||
         ((param_2[8] < 0 &&
          ((int)((param_2[0xb] - *(int *)(iVar3 + 0x2c)) -
                (uint)((uint)param_2[10] < *(uint *)(iVar3 + 0x28))) < 0)))) {
        piVar4 = (int *)(iVar3 + 8);
        iVar2 = *piVar4;
      }
      else {
        iVar2 = *piVar4;
        bVar1 = false;
      }
      if (iVar2 == 0) break;
      iVar3 = iVar2;
    }
    if (!bVar1) goto LAB_c043adc8;
  }
  param_1[1] = (int)param_2;
LAB_c043adc8:
  *param_2 = iVar3;
  param_2[1] = 0;
  param_2[2] = 0;
  *piVar4 = (int)param_2;
  rb_insert_color(param_2,param_1);
  return;
}
