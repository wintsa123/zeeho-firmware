// 功能：功能未能确认；可见对 bdi_init、HintPreloadData 的调用。
// 名称：bdi_setup_and_register
// 地址：0xc0475660
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int bdi_setup_and_register(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;

  *(undefined4 *)(param_1 + 0x18) = param_2;
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar2 = bdi_init();
  if (iVar2 == 0) {
    HintPreloadData(0xc084246c);
    do {
      ExclusiveAccess(0xc084246c);
      iVar2 = _DAT_c084246c + 1;
      bVar1 = (bool)hasExclusiveAccess(0xc084246c);
    } while (!bVar1);
    _DAT_c084246c = iVar2;
    iVar2 = bdi_register(param_1,0,"%.28s-%ld",param_2,iVar2);
    if (iVar2 != 0) {
      bdi_unregister(param_1);
      bdi_exit(param_1);
    }
  }
  return iVar2;
}
