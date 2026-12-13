// 功能：功能未能确认；可见对 mutex_lock、HintPreloadData 的调用。
// 名称：freezer_css_online
// 地址：0xc045b494
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045b49a) */
/* WARNING: Removing unreachable block (ram,0xc045b4ac) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 freezer_css_online(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x24);
  mutex_lock(&DAT_c0817704);
  uVar3 = *(uint *)(param_1 + 0x68);
  *(uint *)(param_1 + 0x68) = uVar3 | 1;
  iVar2 = _DAT_c083fdc0;
  if ((iVar4 != 0) && ((*(uint *)(iVar4 + 0x68) & 6) != 0)) {
    *(uint *)(param_1 + 0x68) = uVar3 | 0xd;
    HintPreloadData(0xc083fdc0);
    do {
      ExclusiveAccess(0xc083fdc0);
      bVar1 = (bool)hasExclusiveAccess(0xc083fdc0);
      iVar2 = _DAT_c083fdc0 + 1;
    } while (!bVar1);
  }
  _DAT_c083fdc0 = iVar2;
  mutex_unlock(&DAT_c0817704);
  return 0;
}
