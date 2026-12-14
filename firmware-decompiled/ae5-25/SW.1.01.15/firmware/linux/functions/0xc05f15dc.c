// 功能：发送调频过渡通知：填充 cpufreq_freqs（CPU、新旧频率），按 transition 状态遍历 SRCU 通知链调用回调。
// 名称：__cpufreq_notify_transition
// 地址：0xc05f15dc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05f169a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cpufreq_notify_transition(int param_1,int *param_2,int param_3)

{
  byte bVar1;
  longlong lVar2;
  uint extraout_r2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;

  if (DAT_c0800d28 != 0) {
    return;
  }
  bVar1 = *(byte *)(_DAT_c084af30 + 0x10);
  *(byte *)(param_2 + 3) = bVar1;
  if (param_3 == 1) {
    if (-1 < (int)((uint)bVar1 << 0x1e)) {
      if (_DAT_c084afb4 == 0) {
        uVar3 = param_2[1];
        _DAT_c084afb8 = DAT_c0803ba8;
        _DAT_c084afb4 = uVar3;
      }
      else {
        uVar3 = param_2[1];
      }
      if (param_2[2] != uVar3) {
        lVar2 = (ulonglong)(uint)param_2[2] * (ulonglong)_DAT_c084afb8;
        uVar4 = (undefined4)lVar2;
        iVar5 = (int)((ulonglong)lVar2 >> 0x20);
        if (iVar5 == 0) {
          DAT_c0803ba8 = __udivsi3(uVar4,_DAT_c084afb4);
        }
        else {
          __do_div64(uVar4,iVar5);
          DAT_c0803ba8 = extraout_r2;
        }
      }
    }
    srcu_notifier_call_chain(0xc084af38,1,param_2);
    if (param_1 != 0) {
      if (*(int *)(param_1 + 0x10) == *param_2) {
        *(int *)(param_1 + 0x2c) = param_2[2];
      }
      return;
    }
  }
  else {
    if ((((((uint)(param_1 != 0) & (bVar1 ^ 2) >> 1) != 0) && (*(int *)(param_1 + 0x10) == *param_2)
         ) && (iVar5 = *(int *)(param_1 + 0x2c), iVar5 != 0)) && (iVar5 != param_2[1])) {
      param_2[1] = iVar5;
    }
    srcu_notifier_call_chain(0xc084af38,0,param_2);
    if ((-1 < (int)((uint)*(byte *)(param_2 + 3) << 0x1e)) && (_DAT_c084afb4 == 0)) {
      _DAT_c084afb4 = param_2[1];
      _DAT_c084afb8 = DAT_c0803ba8;
    }
  }
  return;
}
