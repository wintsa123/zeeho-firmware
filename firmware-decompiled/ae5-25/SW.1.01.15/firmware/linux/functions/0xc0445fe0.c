// 功能：设置 POSIX timer：校验 it_value/it_interval、停止旧定时器、计算首次到期并启动 hrtimer，处理溢出
// 名称：common_timer_set
// 地址：0xc0445fe0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 common_timer_set(int param_1,uint param_2,int *param_3,int param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar5 = param_1 + 0x40;
  if (param_4 != 0) {
    common_timer_get(param_1,param_4);
  }
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  iVar3 = hrtimer_try_to_cancel(iVar5);
  if (iVar3 < 0) {
    uVar4 = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(uint *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 2U & 0xfffffffe;
    if ((param_3[2] == 0) && (param_3[3] == 0)) {
      return 0;
    }
    hrtimer_init(iVar5,*(undefined4 *)(param_1 + 0x10),param_2 & 1 ^ 1);
    *(undefined4 *)(param_1 + 0x60) = 0xc0446165;
    lVar1 = (longlong)param_3[2] * 1000000000 + (ulonglong)(uint)param_3[3];
    *(longlong *)(param_1 + 0x50) = lVar1;
    *(longlong *)(param_1 + 0x58) = lVar1;
    *(ulonglong *)(param_1 + 0x70) = (longlong)*param_3 * 1000000000 + (ulonglong)(uint)param_3[1];
    if (*(int *)(param_1 + 0x2c) == 1) {
      if ((param_2 & 1) != 0) {
        return 0;
      }
      (**(code **)(*(int *)(param_1 + 100) + 0x14))(&uStack_30);
      uVar2 = uStack_2c;
      uVar4 = uStack_30;
      ktime_add_safe(&uStack_30,extraout_r1,*(undefined4 *)(param_1 + 0x50),
                     *(undefined4 *)(param_1 + 0x54),uStack_30,uStack_2c);
      *(undefined4 *)(param_1 + 0x50) = uStack_30;
      *(undefined4 *)(param_1 + 0x54) = uStack_2c;
      ktime_add_safe(&uStack_30,extraout_r1_00,*(undefined4 *)(param_1 + 0x58),
                     *(undefined4 *)(param_1 + 0x5c),uVar4,uVar2);
      *(undefined4 *)(param_1 + 0x58) = uStack_30;
      *(undefined4 *)(param_1 + 0x5c) = uStack_2c;
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
      hrtimer_start_range_ns(iVar5);
    }
  }
  return uVar4;
}
