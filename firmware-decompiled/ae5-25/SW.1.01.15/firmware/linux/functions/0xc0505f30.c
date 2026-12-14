// 功能：将实例从全局算法链表中摘除并标记移除标志，尝试持有算法模块、向 crypto 通知链发送移除事件（2），再遍历其 spawn 调用 crypto_remove_spawns 清理。
// 名称：crypto_remove_instance
// 地址：0xc0505f30
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_remove_instance(int *param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;

  if (-1 < param_1[4] << 0x1a) {
    param_1[4] = param_1[4] | 0x20;
    if ((param_1[0x40] != 0 && param_1[0x42] != 0) &&
       (iVar2 = try_module_get(*(undefined4 *)(param_1[0x40] + 0xc)), iVar2 != 0)) {
      blocking_notifier_call_chain(&DAT_c081ad94,2,param_1);
      iVar2 = *param_1;
      piVar3 = (int *)param_1[1];
      *(int **)(iVar2 + 4) = piVar3;
      *piVar3 = iVar2;
      iVar2 = *param_2;
      *(int **)(iVar2 + 4) = param_1;
      *param_1 = iVar2;
      param_1[1] = (int)param_2;
      *param_2 = (int)param_1;
      iVar2 = param_1[0x41];
      piVar3 = (int *)param_1[0x42];
      *piVar3 = iVar2;
      if (iVar2 != 0) {
        *(int **)(iVar2 + 4) = piVar3;
      }
      param_1[0x41] = 0x100;
      param_1[0x36] = -0x3fafa10b;
      param_1[0x42] = 0x200;
      if (param_1 + 2 != (int *)param_1[2]) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc0505fae);
        (*pcVar1)();
      }
    }
  }
  return;
}
