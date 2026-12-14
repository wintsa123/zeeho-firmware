// 功能：cpuset 的 u64 文件写回调：加 cpuset_mutex，校验 css 在线后按文件类型（+0x40）调用 update_flag 更新 cpu_exclusive、mem_exclusive、sched_load_balance 等标志。
// 名称：cpuset_write_u64
// 地址：0xc045c7f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045c7fa) */

undefined4 cpuset_write_u64(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  uVar2 = *(undefined4 *)(param_2 + 0x40);
  iVar3 = param_4;
  mutex_lock(&DAT_c0817c30);
  if ((-1 < *(int *)(param_1 + 0x68) << 0x1f) ||
     ((iVar1 = *(int *)(param_1 + 0x3c), -1 < iVar1 << 0x1f &&
      (iVar1 = *(int *)(param_1 + 0xc) << 0x1e, iVar1 < 0)))) {
    mutex_unlock(&DAT_c0817c30);
    return 0xffffffed;
  }
  switch(uVar2) {
  case 0:
    uVar2 = update_flag(4,param_1,param_3,iVar1,iVar3);
    mutex_unlock(&DAT_c0817c30);
    return uVar2;
  default:
    uVar2 = 0xffffffea;
    break;
  case 5:
    uVar2 = update_flag(1,param_1,param_3,iVar1,iVar3);
    mutex_unlock(&DAT_c0817c30);
    return uVar2;
  case 6:
    uVar2 = update_flag(2,param_1,param_3,iVar1,iVar3);
    mutex_unlock(&DAT_c0817c30);
    return uVar2;
  case 7:
    uVar2 = update_flag(3,param_1,param_3,iVar1,iVar3);
    break;
  case 8:
    uVar2 = update_flag(5,param_1,param_3,iVar1,iVar3);
    break;
  case 10:
    uVar2 = 0;
    DAT_c08008d8 = (uint)(param_3 != 0 || param_4 != 0);
    break;
  case 0xc:
    uVar2 = update_flag(6,param_1,param_3,iVar1,iVar3);
    break;
  case 0xd:
    uVar2 = update_flag(7,param_1,param_3,iVar1,iVar3);
    mutex_unlock(&DAT_c0817c30);
    return uVar2;
  }
  mutex_unlock(&DAT_c0817c30);
  return uVar2;
}
