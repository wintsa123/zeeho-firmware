// 功能：设置 policy 新参数：校验 min<=max，切换 governor（exit 旧/init 新）、更新频率限制并调用驱动 verify、通知策略变化后启动调速器。
// 名称：cpufreq_set_policy
// 地址：0xc05f2148
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cpufreq_set_policy(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;

  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  uVar4 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_2 + 0x1c) = uVar2;
  *(undefined4 *)(param_2 + 0x20) = uVar4;
  if (*(uint *)(param_2 + 0x28) < *(uint *)(param_2 + 0x24)) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = (**(code **)(_DAT_c084af30 + 0x1c))(param_2);
    if (iVar1 == 0) {
      blocking_notifier_call_chain(&DAT_c082c260,0,param_2);
      iVar1 = (**(code **)(_DAT_c084af30 + 0x1c))(param_2);
      if (iVar1 == 0) {
        blocking_notifier_call_chain(&DAT_c082c260,1,param_2);
        iVar5 = _DAT_c084af30;
        *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
        uVar2 = *(undefined4 *)(param_2 + 0x28);
        *(undefined4 *)(param_1 + 0xc0) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x28) = uVar2;
        if (*(int *)(iVar5 + 0x20) != 0) {
          *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
                    /* WARNING: Could not recover jumptable at 0xc05f21c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar1 = (**(code **)(iVar5 + 0x20))(param_2);
          return iVar1;
        }
        iVar5 = *(int *)(param_2 + 0x40);
        iVar6 = *(int *)(param_1 + 0x40);
        if (iVar5 == iVar6) {
          bVar3 = DAT_c084afac;
          if (iVar5 == 0) {
            bVar3 = DAT_c084afac | 1;
          }
          if ((bVar3 == 0) && (*(code **)(iVar5 + 0x20) != (code *)0x0)) {
            (**(code **)(iVar5 + 0x20))(param_1);
          }
        }
        else if (iVar6 == 0) {
          *(int *)(param_1 + 0x40) = iVar5;
          iVar5 = cpufreq_init_governor(param_1);
          if (iVar5 == 0) {
            iVar5 = cpufreq_start_governor(param_1);
            if (iVar5 != 0) {
              cpufreq_exit_governor(param_1);
              iVar1 = iVar5;
            }
          }
          else {
            iVar1 = iVar5;
          }
        }
        else {
          if ((DAT_c084afac == 0) && (*(code **)(iVar6 + 0x1c) != (code *)0x0)) {
            (**(code **)(iVar6 + 0x1c))(param_1);
          }
          cpufreq_exit_governor(param_1);
          *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
          iVar1 = cpufreq_init_governor(param_1);
          if (iVar1 == 0) {
            iVar1 = cpufreq_start_governor(param_1);
            if (iVar1 == 0) {
              return 0;
            }
            cpufreq_exit_governor(param_1);
          }
          *(int *)(param_1 + 0x40) = iVar6;
          iVar5 = cpufreq_init_governor(param_1);
          if (iVar5 == 0) {
            cpufreq_start_governor(param_1);
          }
          else {
            *(undefined4 *)(param_1 + 0x40) = 0;
          }
        }
      }
    }
  }
  return iVar1;
}
