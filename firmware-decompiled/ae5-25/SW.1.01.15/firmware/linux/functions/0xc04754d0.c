// 功能：功能未能确认；可见对 __local_bh_enable_ip、synchronize_sched 的调用。
// 名称：bdi_unregister
// 地址：0xc04754d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bdi_unregister(int *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  char in_CY;
  char in_OV;
  byte in_Q;
  undefined1 auStack_90 [128];

  uVar2 = (uint)(auStack_90 + 0x80) & 0xffffe000;
  *(int *)(uVar2 + 4) = *(int *)(uVar2 + 4) + 0x200;
  piVar4 = (int *)param_1[1];
  iVar3 = *param_1;
  *(int **)(iVar3 + 4) = piVar4;
  *piVar4 = iVar3;
  param_1[1] = 0x200;
  __local_bh_enable_ip(bdi_unregister,0x200);
  synchronize_sched();
  uVar2 = (uint)(auStack_90 + 0x80) & 0xffffe000;
  *(int *)(uVar2 + 4) = *(int *)(uVar2 + 4) + 0x200;
  iVar3 = (uint)(byte)(((int)uVar2 < 0) << 4 | (uVar2 == 0) << 3 | in_CY << 2 | in_OV << 1 | in_Q)
          << 0x1b;
  disableIRQinterrupts();
  uVar2 = param_1[0xd];
  param_1[0xd] = uVar2 & 0xfffffffe;
  if ((int)(uVar2 << 0x1f) < 0) {
    __local_bh_enable_ip(0xc0475526,0x200,iVar3);
    mod_delayed_work_on(1,_DAT_c0842468,param_1 + 0x2f,0);
    flush_delayed_work(param_1 + 0x2f);
    if (param_1 + 0x2d != (int *)param_1[0x2d]) {
      warn_slowpath_null("mm/backing-dev.c",0x167);
    }
  }
  else {
    __local_bh_enable_ip(0xc04755a8,0x200,iVar3);
  }
  piVar4 = (int *)(param_1[0x40] + 4);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar3 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    kfree();
  }
  if (param_1[0x43] != 0) {
    debugfs_remove(param_1[0x4c]);
    debugfs_remove(param_1[0x4b]);
    device_unregister(param_1[0x43]);
    param_1[0x43] = 0;
  }
  if (param_1[0x44] != 0) {
    put_device();
    param_1[0x44] = 0;
  }
  return;
}
