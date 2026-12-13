// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：expire_timers
// 地址：0xc04446cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void expire_timers(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  if (*param_2 == 0) {
    return;
  }
  do {
    while( true ) {
      piVar2 = (int *)*param_2;
      *param_1 = piVar2;
      iVar1 = *piVar2;
      piVar3 = (int *)piVar2[1];
      *piVar3 = iVar1;
      if (iVar1 != 0) {
        *(int **)(iVar1 + 4) = piVar3;
      }
      *piVar2 = 0x200;
      piVar2[1] = 0;
      if (-1 < piVar2[5] << 10) break;
      call_timer_fn_constprop_0(piVar2[3],piVar2[4]);
      if (*param_2 == 0) {
        return;
      }
    }
    enableIRQinterrupts();
    call_timer_fn_constprop_0(piVar2[3],piVar2[4]);
    disableIRQinterrupts();
  } while (*param_2 != 0);
  return;
}
