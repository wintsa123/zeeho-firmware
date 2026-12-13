// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：vprintk_nmi
// 地址：0xc043e3ac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int vprintk_nmi(char *param_1,__gnuc_va_list param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  do {
    uVar3 = DAT_c080a614;
    if (0x1fef < DAT_c080a614) {
      HintPreloadData(0xc083e554);
      do {
        ExclusiveAccess(0xc083e554);
        bVar2 = (bool)hasExclusiveAccess(0xc083e554);
      } while (!bVar2);
      _DAT_c083e554 = _DAT_c083e554 + 1;
      return 0;
    }
    iVar5 = vsnprintf(&UNK_c080a624 + DAT_c080a614,0x1ff0 - DAT_c080a614,param_1,param_2);
    HintPreloadData(0xc080a614);
    do {
      uVar4 = DAT_c080a614;
      ExclusiveAccess(0xc080a614);
      bVar2 = false;
      if (DAT_c080a614 == uVar3) {
        bVar1 = (bool)hasExclusiveAccess(0xc080a614);
        bVar2 = true;
        if (bVar1) {
          bVar2 = false;
          DAT_c080a614 = iVar5 + uVar3;
        }
      }
    } while (bVar2);
  } while (uVar3 != uVar4);
  if ((iVar5 != 0) && (_DAT_c083e558 != 0)) {
    irq_work_queue(&DAT_c080a618);
  }
  return iVar5;
}
