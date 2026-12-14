// 功能：尝试立即获取 rt_mutex：快路径检查 owner 为空直接占有；若已有 owner 则做 pending waiter/PI 链调整，失败返回 0。
// 名称：try_to_take_rt_mutex
// 地址：0xc043ae94
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 try_to_take_rt_mutex(int *param_1,uint param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  bool bVar6;
  uint uVar7;

  puVar5 = (uint *)(param_1 + 2);
  do {
    uVar3 = param_1[2];
    HintPreloadData(puVar5);
    do {
      ExclusiveAccess(puVar5);
      uVar7 = *puVar5;
      bVar6 = false;
      if (uVar7 == uVar3) {
        bVar2 = (bool)hasExclusiveAccess(puVar5);
        bVar6 = true;
        if (bVar2) {
          bVar6 = false;
          *puVar5 = uVar3 | 1;
        }
      }
    } while (bVar6);
  } while (uVar3 != uVar7);
  if ((param_1[2] & 0xfffffffeU) != 0) {
    return 0;
  }
  if (param_3 == 0) {
    if (*param_1 == 0) goto LAB_c043af20;
    if (param_1 != *(int **)(param_1[1] + 0x1c)) goto LAB_c043af3e;
    if (*(int *)(param_1[1] + 0x20) <= *(int *)(param_2 + 0x18)) {
      return 0;
    }
  }
  else {
    iVar4 = param_1[1];
    if (param_1 != *(int **)(iVar4 + 0x1c)) goto LAB_c043af3e;
    if (param_3 != iVar4) {
      return 0;
    }
    rt_mutex_dequeue(param_1,param_3,param_3,iVar4,param_4);
  }
  *(undefined4 *)(param_2 + 0x390) = 0;
  if (*param_1 != 0) {
    if (param_1 != *(int **)(param_1[1] + 0x1c)) {
LAB_c043af3e:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc043af3e);
      (*pcVar1)();
    }
    rt_mutex_enqueue_pi(param_2);
  }
LAB_c043af20:
  if (*param_1 != 0) {
    param_2 = param_2 | 1;
  }
  param_1[2] = param_2;
  return 1;
}
