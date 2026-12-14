// 功能：页被标脏时的统计记账：更新 memcg、wb 脏页计数与 page cache 的 radix 脏标签。
// 名称：account_page_dirtied
// 地址：0xc0468be4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void account_page_dirtied(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_90 [128];

  iVar5 = *param_2;
  if (iVar5 != 0) {
    if (DAT_c08009fc == *(int *)(iVar5 + 0x1c)) {
      I_BDEV(iVar5);
      iVar2 = blk_get_backing_dev_info();
      if (*(int *)(iVar2 + 0xc) << 0x1f < 0) {
        return;
      }
      if (*(int *)(iVar5 + 0x1c) == DAT_c08009fc) {
        I_BDEV(iVar5);
        iVar5 = blk_get_backing_dev_info();
      }
      else {
        iVar5 = *(int *)(*(int *)(iVar5 + 0x1c) + 0x70);
      }
    }
    else {
      iVar5 = *(int *)(*(int *)(iVar5 + 0x1c) + 0x70);
      if (*(int *)(iVar5 + 0xc) << 0x1f < 0) {
        return;
      }
    }
    HintPreloadData(0xc0834560);
    do {
      ExclusiveAccess(0xc0834560);
      bVar1 = (bool)hasExclusiveAccess(0xc0834560);
    } while (!bVar1);
    HintPreloadData(0xc08423e8);
    do {
      ExclusiveAccess(0xc08423e8);
      bVar1 = (bool)hasExclusiveAccess(0xc08423e8);
    } while (!bVar1);
    piVar3 = (int *)(&DAT_c0834170 + (*param_1 >> 0x1f) * -0x2e0);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    DAT_c0834560 = DAT_c0834560 + 1;
    _DAT_c08423e8 = _DAT_c08423e8 + 1;
    *piVar3 = *piVar3 + 1;
    HintPreloadData(0xc0842430);
    do {
      ExclusiveAccess(0xc0842430);
      bVar1 = (bool)hasExclusiveAccess(0xc0842430);
    } while (!bVar1);
    HintPreloadData(0xc0834588);
    do {
      ExclusiveAccess(0xc0834588);
      bVar1 = (bool)hasExclusiveAccess(0xc0834588);
    } while (!bVar1);
    HintPreloadData(0xc0842410);
    do {
      ExclusiveAccess(0xc0842410);
      bVar1 = (bool)hasExclusiveAccess(0xc0842410);
    } while (!bVar1);
    uVar4 = *(uint *)(iVar5 + 0x60);
    DAT_c0834588 = DAT_c0834588 + 1;
    _DAT_c0842410 = _DAT_c0842410 + 1;
    _DAT_c0842430 = _DAT_c0842430 + 1;
    *(uint *)(iVar5 + 0x60) = uVar4 + 1;
    *(uint *)(iVar5 + 100) = *(int *)(iVar5 + 100) + (uint)(0xfffffffe < uVar4);
    uVar4 = *(uint *)(iVar5 + 0x70);
    *(uint *)(iVar5 + 0x70) = uVar4 + 1;
    *(uint *)(iVar5 + 0x74) = *(int *)(iVar5 + 0x74) + (uint)(0xfffffffe < uVar4);
    iVar5 = *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc);
    uVar4 = *(uint *)(iVar5 + 0x3e0);
    *(uint *)(iVar5 + 0x3e0) = uVar4 + 0x1000;
    *(uint *)(iVar5 + 0x3e4) = *(int *)(iVar5 + 0x3e4) + (uint)(0xffffefff < uVar4);
    iVar5 = *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc);
    *(int *)(iVar5 + 0x44c) = *(int *)(iVar5 + 0x44c) + 1;
    disableIRQinterrupts();
    DAT_c0818848 = DAT_c0818848 + 1;
  }
  return;
}
