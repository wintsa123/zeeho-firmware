// 功能：cpuset 整型文件写回调（sched_load_balance 标志，文件类型 9）：加 cpuset_mutex，校验 cpuset 在线且非 dying，比较并更新 cpuset 字段。
// 名称：cpuset_write_s64
// 地址：0xc045bddc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045bde2) */

undefined4 cpuset_write_s64(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_2 + 0x40);
  iVar4 = param_4;
  mutex_lock(&DAT_c0817c30);
  iVar1 = *(int *)(param_1 + 0x68) << 0x1f;
  if ((-1 < iVar1) ||
     ((-1 < *(int *)(param_1 + 0x3c) << 0x1f && (*(int *)(param_1 + 0xc) << 0x1e < 0)))) {
    mutex_unlock(&DAT_c0817c30);
    return 0xffffffed;
  }
  if (iVar3 == 9) {
    if ((param_4 != *(int *)(param_1 + 0x98) >> 0x1f || param_3 != *(int *)(param_1 + 0x98)) &&
       (*(int *)(param_1 + 0x98) = param_3, (~*(uint *)(param_1 + 0x6c) & 1) == 0)) {
      mutex_unlock(&DAT_c0817c30,iVar1,*(undefined4 *)(param_1 + 0x68),0,iVar4);
      return 0;
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffea;
  }
  mutex_unlock(&DAT_c0817c30);
  return uVar2;
}
