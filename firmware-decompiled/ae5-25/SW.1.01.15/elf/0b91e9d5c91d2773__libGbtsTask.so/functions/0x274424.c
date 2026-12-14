// 功能：实现 SIGH_SignalQueueEmptyWithCid：执行同步、等待或加解锁操作；调用 FUN_00273d50、__stack_chk_fail，操作全局量 LAB_0027444a，根据条件分支处理，包含循环遍历。
// 名称：SIGH_SignalQueueEmptyWithCid
// 地址：0x274424
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SIGH_SignalQueueEmptyWithCid(int *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  iVar1 = __stack_chk_guard;
  while (piVar2 = (int *)*param_1, (int *)*param_1 != (int *)0x0) {
    while ((piVar3 = piVar2, *(ushort *)(piVar3 + 4) != param_2 ||
           ((*(byte *)(piVar3 + 1) & 0xfd) == 8))) {
      piVar2 = (int *)*piVar3;
      param_1 = piVar3;
      if ((int *)*piVar3 == (int *)0x0) goto LAB_0027444a;
    }
    *param_1 = *piVar3;
    FUN_00273d50();
  }
LAB_0027444a:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
