// 功能：功能未能确认；可见对 software_udf、fsnotify_get_group 的调用。
// 名称：fsnotify_add_mark_locked
// 地址：0xc04b9280
// 组件：Linux
// 反编译器：Ghidra 12.2

int fsnotify_add_mark_locked
              (undefined4 *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;

  if (param_3 != 0 && param_4 != 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(2,0xc04b93b0);
    (*pcVar2)();
  }
  if (param_3 == 0 && param_4 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(2,0xc04b93b2);
    (*pcVar2)();
  }
  if (*(int *)(param_2 + 0x28) == 1) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(2,0xc04b93b4);
    (*pcVar2)();
  }
  piVar7 = (int *)(param_2 + 0x34);
  puVar8 = param_1 + 3;
  param_1[9] = param_1[9] | 0x30;
  iVar4 = param_4;
  fsnotify_get_group(param_2);
  param_1[2] = param_2;
  iVar5 = *(int *)(param_2 + 0x38);
  HintPreloadData(piVar7);
  *(undefined4 **)(iVar5 + 4) = puVar8;
  param_1[3] = iVar5;
  param_1[4] = (int *)(param_2 + 0x38);
  *(undefined4 **)(param_2 + 0x38) = puVar8;
  do {
    ExclusiveAccess(piVar7);
    bVar3 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar3);
  *piVar7 = *piVar7 + 1;
  piVar6 = param_1 + 1;
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    bVar3 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar3);
  *piVar6 = *piVar6 + 1;
  if (param_3 == 0) {
    if (param_4 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)software_udf(2,0xc04b93b6);
      (*pcVar2)();
    }
    iVar4 = fsnotify_add_vfsmount_mark(param_1,param_2,param_4,param_5,iVar4);
  }
  else {
    iVar4 = fsnotify_add_inode_mark(param_1,param_2,param_3,param_5);
  }
  if (iVar4 != 0) {
    piVar6 = (int *)param_1[4];
    iVar5 = param_1[3];
    HintPreloadData(piVar7);
    param_1[9] = param_1[9] & 0xffffffef;
    *(int **)(iVar5 + 4) = piVar6;
    *piVar6 = iVar5;
    param_1[3] = puVar8;
    param_1[4] = puVar8;
    fsnotify_put_group(param_2);
    param_1[2] = 0;
    do {
      ExclusiveAccess(piVar7);
      bVar3 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar3);
    *piVar7 = *piVar7 + -1;
    iVar5 = (int)DAT_c0819b2c;
    puVar1 = (undefined4 *)((int)DAT_c0819b2c + 4);
    DAT_c0819b2c = puVar8;
    *puVar1 = puVar8;
    param_1[3] = iVar5;
    param_1[4] = &DAT_c0819b2c;
    queue_delayed_work_on(1,DAT_c0800848,&DAT_c0819b34);
    return iVar4;
  }
  if ((int)(param_1[9] << 0x1f) < 0) {
    fsnotify_set_inode_mark_mask_locked(param_1,*param_1);
  }
  if (param_3 != 0) {
    __fsnotify_update_child_dentry_flags(param_3);
  }
  return 0;
}
