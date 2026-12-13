// 功能：功能未能确认；块设备的归还路径（__blk_put_request），调用 blk_mq_free_request、elv_completed_request、warn_slowpath_null。
// 名称：__blk_put_request
// 地址：0xc051af10
// 组件：Linux
// 反编译器：Ghidra 12.2

void __blk_put_request(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    blk_mq_free_request(param_2,param_2,param_3,param_4);
    return;
  }
  iVar3 = param_2[6];
  if (((*(int *)(iVar3 + 0x25c) != 0) && ((param_2[10] & 0x8000000U) == 0)) &&
     (iVar4 = *(int *)(iVar3 + 0x264) + -1, *(int *)(iVar3 + 0x264) = iVar4, iVar4 == 0)) {
    *(undefined4 *)(*(int *)(param_2[6] + 0x25c) + 0xac) = 0xffff8ad0;
  }
  elv_completed_request(param_1,param_2);
  if (param_2[0x10] != 0) {
    warn_slowpath_null("block/blk-core.c",0x59d);
  }
  uVar6 = param_2[10];
  uVar8 = param_2[0xb];
  if ((uVar6 & 0x400000) != 0) {
    if (param_2 != (int *)*param_2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc051b022);
      (*pcVar1)();
    }
    if ((uVar6 & 0x10000000) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc051b024);
      (*pcVar1)();
    }
    puVar7 = (undefined4 *)param_2[0x1e];
    if ((uVar6 & 0x40000) != 0) {
      elv_put_request(*puVar7,param_2);
      if (param_2[0x17] != 0) {
        put_io_context(*(undefined4 *)(param_2[0x17] + 4));
      }
    }
    mempool_free(param_2,puVar7[6]);
    freed_request(puVar7,uVar8 >> 0x1d,uVar6);
    iVar3 = puVar7[1];
    if (*(int *)(iVar3 + 0x14) != -0x3f7b7fe8) {
      if ((*(int *)(iVar3 + 0x50) < 1) && (DAT_c08347b4 == '\0')) {
        DAT_c08347b4 = '\x01';
        warn_slowpath_null("include/linux/blk-cgroup.h",0x171);
      }
      piVar5 = (int *)(iVar3 + 0x50);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        iVar4 = *piVar5;
        bVar2 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar2);
      *piVar5 = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        call_rcu_sched(iVar3 + 0xe0,0xc052ae55,0,param_4);
        return;
      }
    }
  }
  return;
}
