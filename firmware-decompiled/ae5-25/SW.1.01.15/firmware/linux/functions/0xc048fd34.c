// 功能：frontswap load 回调：用 offset/page 调用 dmem_load_page 读取页数据，成功递增 load 计数
// 名称：gcma_frontswap_load
// 地址：0xc048fd34
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gcma_frontswap_load(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 auStack_14 [2];

  auStack_14[0] = param_2;
  iVar2 = dmem_load_page(&DAT_c0843374,param_1,auStack_14,param_3);
  if (iVar2 == 0) {
    HintPreloadData(0xc08433cc);
    do {
      ExclusiveAccess(0xc08433cc);
      bVar1 = (bool)hasExclusiveAccess(0xc08433cc);
    } while (!bVar1);
    _DAT_c08433cc = _DAT_c08433cc + 1;
  }
  return;
}
