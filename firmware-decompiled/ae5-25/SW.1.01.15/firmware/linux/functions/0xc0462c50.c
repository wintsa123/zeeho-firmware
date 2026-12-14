// 功能：替换页缓存中的页：radix_tree_preload 预分配节点，锁两页后删除旧页并插入新页；若 a_ops->migratepage 失败则回滚并重新插入旧页。
// 名称：replace_page_cache_page
// 地址：0xc0462c50
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int replace_page_cache_page(int param_1,int *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;

  iVar2 = radix_tree_preload(param_3 & 0x2493ee0);
  if (iVar2 == 0) {
    iVar6 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(param_1 + 8);
    pcVar7 = *(code **)(*(int *)(iVar6 + 0x2c) + 0x28);
    if (param_2[5] << 0x1f < 0) {
      piVar5 = (int *)(param_2[5] + -1);
    }
    else {
      piVar5 = param_2;
    }
    piVar5 = piVar5 + 4;
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    param_2[1] = iVar6;
    param_2[2] = iVar2;
    disableIRQinterrupts();
    __delete_from_page_cache(param_1,0);
    iVar2 = page_cache_tree_insert(iVar6,param_2,0);
    if (iVar2 != 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)software_udf(2,0xc0462d78);
      (*pcVar7)();
    }
    puVar4 = &DAT_c0833eb8;
    HintPreloadData(0xc083455c);
    do {
      ExclusiveAccess(0xc083455c);
      iVar2 = DAT_c083455c + 1;
      bVar1 = (bool)hasExclusiveAccess(0xc083455c);
    } while (!bVar1);
    HintPreloadData(0xc08423e4);
    do {
      ExclusiveAccess(0xc08423e4);
      iVar6 = _DAT_c08423e4 + 1;
      bVar1 = (bool)hasExclusiveAccess(0xc08423e4);
    } while (!bVar1);
    if (param_2[5] << 0x1f < 0) {
      param_2 = (int *)(param_2[5] + -1);
    }
    iVar3 = *param_2 << 0xd;
    if (iVar3 < 0) {
      HintPreloadData(0xc083456c);
      do {
        ExclusiveAccess(0xc083456c);
        bVar1 = (bool)hasExclusiveAccess(0xc083456c);
      } while (!bVar1);
      puVar4 = (undefined4 *)&DAT_c08423f4;
      HintPreloadData(0xc08423f4);
      do {
        ExclusiveAccess(0xc08423f4);
        iVar3 = _DAT_c08423f4 + 1;
        bVar1 = (bool)hasExclusiveAccess(0xc08423f4);
      } while (!bVar1);
      DAT_c083456c = DAT_c083456c + 1;
      _DAT_c08423f4 = iVar3;
    }
    DAT_c083455c = iVar2;
    _DAT_c08423e4 = iVar6;
    if (pcVar7 != (code *)0x0) {
      (*pcVar7)(param_1,iVar3,puVar4,&DAT_c08423b0);
    }
    if (*(int *)(param_1 + 0x14) << 0x1f < 0) {
      param_1 = *(int *)(param_1 + 0x14) + -1;
    }
    piVar5 = (int *)(param_1 + 0x10);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
    iVar2 = 0;
    if (iVar6 + -1 == 0) {
      __put_page(param_1);
      return 0;
    }
  }
  return iVar2;
}
