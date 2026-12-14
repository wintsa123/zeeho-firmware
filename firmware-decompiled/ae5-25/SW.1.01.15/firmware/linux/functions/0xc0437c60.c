// 功能：fair 类选择下一个任务：处理 cfs_rq 限流，沿任务组链下行找到最左调度实体，用 put_prev_entity 归还 prev、set_next_entity 设置 next，并更新 curr 后返回对应任务。
// 名称：pick_next_task_fair
// 地址：0xc0437c60
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0437d9e) */
/* WARNING: Removing unreachable block (ram,0xc0437cb2) */
/* WARNING: Removing unreachable block (ram,0xc0437d0c) */

int pick_next_task_fair(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  if (*(int *)(param_1 + 0x38) == 0) {
    return 0;
  }
  puVar3 = *(undefined **)(param_2 + 0x28);
  iVar4 = param_1 + 0x30;
  if (puVar3 == &DAT_c06d043c) {
    iVar1 = iVar4;
    do {
      iVar6 = *(int *)(iVar1 + 0x30);
      if (iVar6 != 0) {
        if (*(int *)(iVar6 + 0x1c) == 0) {
          iVar2 = check_cfs_rq_runtime(iVar1);
          iVar6 = 0;
        }
        else {
          update_curr(iVar1);
          iVar2 = check_cfs_rq_runtime(iVar1);
        }
        if (iVar2 != 0) {
          if (*(int *)(param_1 + 0x38) == 0) {
            return 0;
          }
          puVar3 = *(undefined **)(param_2 + 0x28);
          goto LAB_c0437c82;
        }
      }
      iVar6 = pick_next_entity(iVar1,iVar6);
      iVar1 = *(int *)(iVar6 + 0x54);
    } while (iVar1 != 0);
    iVar1 = iVar6 + -0x30;
    if (param_2 != iVar1) {
      iVar2 = *(int *)(iVar6 + 0x50);
      iVar5 = param_2 + 0x30;
      iVar4 = *(int *)(param_2 + 0x80);
      if (iVar2 != iVar4 || iVar2 == 0) {
        do {
          iVar7 = *(int *)(iVar6 + 0x48);
          iVar2 = *(int *)(iVar5 + 0x48);
          if (iVar2 < iVar7) {
LAB_c0437d46:
            set_next_entity(*(undefined4 *)(iVar6 + 0x50),iVar6);
            iVar6 = *(int *)(iVar6 + 0x4c);
          }
          else {
            put_prev_entity(iVar4,iVar5);
            iVar5 = *(int *)(iVar5 + 0x4c);
            if (iVar7 == iVar2) goto LAB_c0437d46;
          }
          iVar2 = *(int *)(iVar6 + 0x50);
          iVar4 = *(int *)(iVar5 + 0x50);
        } while (iVar2 == 0 || iVar4 != iVar2);
      }
      put_prev_entity(iVar2,iVar5);
      set_next_entity(iVar2,iVar6);
    }
  }
  else {
LAB_c0437c82:
    (**(code **)(puVar3 + 0x1c))(param_1,param_2);
    do {
      iVar1 = pick_next_entity(iVar4,0);
      set_next_entity(iVar4,iVar1);
      iVar4 = *(int *)(iVar1 + 0x54);
    } while (iVar4 != 0);
    iVar1 = iVar1 + -0x30;
  }
  return iVar1;
}
