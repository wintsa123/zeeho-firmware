// 功能：注册 clocksource：加锁设置 rating、调用 __clocksource_update_freq_scale 计算参数，挂入链表并触发时钟源选择/恢复流程。
// 名称：__clocksource_register_scale
// 地址：0xc044c388
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __clocksource_register_scale(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;

  __clocksource_update_freq_scale();
  mutex_lock(&DAT_c08167b0);
  if ((int **)DAT_c08167a8 == &DAT_c08167a8) {
    puVar3 = &DAT_c08167a8;
    piVar4 = DAT_c08167a8;
  }
  else {
    piVar1 = DAT_c08167a8;
    piVar4 = (int *)&DAT_c08167a8;
    do {
      piVar2 = piVar1;
      if (piVar2[2] < *(int *)(param_1 + 0x3c)) break;
      piVar1 = (int *)*piVar2;
      piVar4 = piVar2;
    } while ((int **)*piVar2 != &DAT_c08167a8);
    puVar3 = (undefined4 *)*piVar4;
  }
  puVar3[1] = param_1 + 0x34;
  *(undefined4 **)(param_1 + 0x34) = puVar3;
  *(int **)(param_1 + 0x38) = piVar4;
  *piVar4 = param_1 + 0x34;
  if ((int)(*(uint *)(param_1 + 0x48) << 0x1f) < 0) {
    *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | 0x20;
  }
  __clocksource_select(0);
  mutex_unlock(&DAT_c08167b0);
  return 0;
}
