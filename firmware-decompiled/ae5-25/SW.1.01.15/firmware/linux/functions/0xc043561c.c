// 功能：处理 RT 带宽 sysctl：加锁调用 proc_dointvec 读写 rt_period_us/rt_runtime_us，校验 runtime<=period，to_ratio 计算带宽比例并用 walk_tg_tree_from 更新各任务组的 rt_bandwidth 与全局值。
// 名称：sched_rt_handler
// 地址：0xc043561c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sched_rt_handler(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5)

{
  ulonglong uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined4 auStack_38 [2];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  mutex_lock(&DAT_c0809428);
  uVar2 = DAT_c0809404;
  uVar5 = DAT_c0809400;
  iVar3 = proc_dointvec(param_1,param_2,param_3,param_4,param_5);
  uVar1 = CONCAT44(DAT_c0809ca4,DAT_c0809ca0);
  if (iVar3 != 0 || param_2 == 0) goto LAB_c04356aa;
  if (DAT_c0809404 == 0) {
LAB_c043578a:
    iVar3 = -0x16;
  }
  else {
    if (DAT_c0809400 == 0xffffffff) {
LAB_c0435750:
      uVar4 = 0x100000;
    }
    else {
      if (DAT_c0809404 < DAT_c0809400) goto LAB_c043578a;
      if ((int)DAT_c0809400 < 0) goto LAB_c0435750;
      uVar4 = to_ratio_part_0((int)((ulonglong)DAT_c0809404 * 1000),
                              (int)((ulonglong)DAT_c0809404 * 1000 >> 0x20),
                              (int)((longlong)(int)DAT_c0809400 * 1000),
                              (int)((ulonglong)((longlong)(int)DAT_c0809400 * 1000) >> 0x20));
    }
    disableIRQinterrupts();
    bVar6 = DAT_c0809cac == 0;
    if (DAT_c0809cac == 0) {
      bVar6 = DAT_c0809ca8 <= uVar4;
    }
    if (bVar6) {
      mutex_lock(&DAT_c0809414);
      uStack_30 = 0;
      uStack_2c = 0;
      auStack_38[0] = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      iVar3 = walk_tg_tree_from(0xc0839538,0xc0432d7d,0xc0432659,auStack_38);
      mutex_unlock(&DAT_c0809414);
      if (iVar3 == 0) {
        if ((int)DAT_c0809400 < 0) {
          _DAT_c0839768 = (ulonglong)DAT_c0809404 * 1000;
          uVar1 = 0xffffffffffffffff;
          _DAT_c0839720 = -1;
          _DAT_c0839760 = -1;
          _DAT_c0839718 = _DAT_c0839768;
        }
        else {
          _DAT_c0839760 = (longlong)(int)DAT_c0809400 * 1000;
          _DAT_c0839768 = (ulonglong)DAT_c0809404 * 1000;
          uVar1 = 0;
          _DAT_c0839718 = _DAT_c0839768;
          _DAT_c0839720 = _DAT_c0839760;
          if (_DAT_c0839768 != 0) {
            uVar5 = to_ratio_part_0();
            uVar1 = (ulonglong)uVar5;
            _DAT_c0839718 = _DAT_c0839718;
          }
        }
        disableIRQinterrupts();
        goto LAB_c04356aa;
      }
    }
    else {
      iVar3 = -0x10;
    }
  }
  uVar1 = CONCAT44(DAT_c0809ca4,DAT_c0809ca0);
  DAT_c0809400 = uVar5;
  DAT_c0809404 = uVar2;
LAB_c04356aa:
  DAT_c0809ca4 = (undefined4)(uVar1 >> 0x20);
  DAT_c0809ca0 = (undefined4)uVar1;
  mutex_unlock(&DAT_c0809428);
  return iVar3;
}
