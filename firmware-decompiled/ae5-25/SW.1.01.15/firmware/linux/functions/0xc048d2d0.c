// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：cleancache_register_ops
// 地址：0xc048d2d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cleancache_register_ops(int param_1)

{
  bool bVar1;
  int iVar2;
  bool bVar3;

  HintPreloadData(0xc0800984);
  do {
    iVar2 = DAT_c0800984;
    ExclusiveAccess(0xc0800984);
    bVar3 = false;
    if (DAT_c0800984 == 0) {
      bVar1 = (bool)hasExclusiveAccess(0xc0800984);
      bVar3 = true;
      if (bVar1) {
        bVar3 = false;
        DAT_c0800984 = param_1;
      }
    }
  } while (bVar3);
  if (iVar2 == 0) {
    iterate_supers(0xc048d311,0);
    return 0;
  }
  return 0xfffffff0;
}
