// 功能：功能未能确认；函数体调用了 FUN_00273d50。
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
