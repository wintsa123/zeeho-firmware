// 功能：功能未能确认；可见对 SBORROW4、disableIRQinterrupts 的调用。
// 名称：cgroup_kn_lock_live
// 地址：0xc0458a98
// 组件：Linux
// 反编译器：Ghidra 12.2

int cgroup_kn_lock_live(int param_1,int param_2,uint *param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte in_Q;

  uVar3 = *(ushort *)(param_1 + 0x44) & 0xf;
  if (uVar3 == 1) {
    iVar5 = *(int *)(param_1 + 0x40);
  }
  else {
    iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x40);
  }
  uVar4 = *(uint *)(iVar5 + 0x3c) & 1;
  iVar2 = param_2;
  if (uVar4 == 0) {
    param_3 = *(uint **)(iVar5 + 0xc);
    if (((uint)param_3 & 3) == 0) {
      iVar2 = (uint)(byte)((((uint)param_3 & 4) != 0) << 2 | 8U | SBORROW4(uVar3,1) << 1 | in_Q) <<
              0x1b;
      disableIRQinterrupts();
      uVar4 = *param_3 + 1;
      *param_3 = uVar4;
    }
    else {
      param_3 = (uint *)(iVar5 + 8);
      iVar2 = 1;
      HintPreloadData(param_3);
      do {
        ExclusiveAccess(param_3);
        uVar3 = *param_3;
        if (uVar3 == 0) goto LAB_c0458b2a;
        bVar1 = (bool)hasExclusiveAccess(param_3);
      } while (!bVar1);
      *param_3 = uVar3 + 1;
LAB_c0458b2a:
      if (uVar3 == 0) {
        return 0;
      }
    }
  }
  kernfs_break_active_protection(param_1,iVar2,param_3,uVar4,param_4);
  if (param_2 == 0) {
    mutex_lock(&DAT_c08175d8);
    uVar3 = *(uint *)(iVar5 + 0x3c);
  }
  else {
    cgroup_lock_and_drain_offline(iVar5);
    uVar3 = *(uint *)(iVar5 + 0x3c);
  }
  if ((uVar3 & 2) == 0) {
    cgroup_kn_unlock(param_1);
    return 0;
  }
  return iVar5;
}
