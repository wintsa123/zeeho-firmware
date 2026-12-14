// 功能：设置 interval timer：校验时间值、停止旧定时器，按类型配置 hrtimer 或 CPU 定时器并计算剩余时间
// 名称：do_setitimer
// 地址：0xc0445b34
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 do_setitimer(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar3 = *(int *)(((uint)&uStack_38 & 0xffffe000) + 0xc);
  if ((((-1 < param_2[2]) && ((uint)param_2[3] < 1000000)) && (-1 < *param_2)) &&
     ((uint)param_2[1] < 1000000)) {
    if (param_1 == 1) {
      set_cpu_itimer(iVar3,1,param_2,param_3);
      return 0;
    }
    if (param_1 == 2) {
      set_cpu_itimer(iVar3,0,param_2,param_3);
      return 0;
    }
    if (param_1 == 0) {
      while( true ) {
        disableIRQinterrupts();
        iVar2 = *(int *)(iVar3 + 0x338) + 0x58;
        if (param_3 != (undefined4 *)0x0) {
          itimer_get_remtime(&uStack_28,iVar2);
          param_3[2] = uStack_28;
          param_3[3] = uStack_24;
          ns_to_timeval(&uStack_28,uStack_24,*(undefined4 *)(*(int *)(iVar3 + 0x338) + 0x90),
                        *(undefined4 *)(*(int *)(iVar3 + 0x338) + 0x94));
          *param_3 = uStack_28;
          param_3[1] = uStack_24;
        }
        iVar1 = hrtimer_try_to_cancel(iVar2);
        if (-1 < iVar1) break;
        enableIRQinterrupts();
      }
      if ((longlong)param_2[2] * 1000000000 + (ulonglong)(uint)(param_2[3] * 1000) == 0) {
        *(undefined8 *)(*(int *)(iVar3 + 0x338) + 0x90) = 0;
      }
      else {
        *(ulonglong *)(*(int *)(iVar3 + 0x338) + 0x90) =
             (longlong)*param_2 * 1000000000 + (ulonglong)(uint)(param_2[1] * 1000);
        uStack_30 = 1;
        uStack_38 = 0;
        uStack_34 = 0;
        hrtimer_start_range_ns(iVar2);
      }
      enableIRQinterrupts();
      return 0;
    }
  }
  return 0xffffffea;
}
