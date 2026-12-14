// 功能：cleancache get_page 回调：拆出 pool/key/offset/page 参数调用 dmem_load_page，成功递增 get 计数
// 名称：gcma_cleancache_get_page
// 地址：0xc048fd70
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gcma_cleancache_get_page
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9)

{
  bool bVar1;
  int iVar2;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uStack_34 = param_5;
  uStack_44 = param_8;
  uStack_30 = param_6;
  uStack_2c = param_7;
  disableIRQinterrupts();
  uStack_40 = param_2;
  uStack_3c = param_3;
  uStack_38 = param_4;
  iVar2 = dmem_load_page(&DAT_c084339c,param_1,&uStack_44,param_9);
  if (iVar2 == 0) {
    HintPreloadData(0xc08433e8);
    do {
      ExclusiveAccess(0xc08433e8);
      bVar1 = (bool)hasExclusiveAccess(0xc08433e8);
    } while (!bVar1);
    _DAT_c08433e8 = _DAT_c08433e8 + 1;
    return;
  }
  HintPreloadData(0xc08433ec);
  do {
    ExclusiveAccess(0xc08433ec);
    bVar1 = (bool)hasExclusiveAccess(0xc08433ec);
  } while (!bVar1);
  _DAT_c08433ec = _DAT_c08433ec + 1;
  return;
}
