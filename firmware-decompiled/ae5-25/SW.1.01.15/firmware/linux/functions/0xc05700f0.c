// 功能：功能未能确认；可见对 gckOS_UnmapMemoryEx、gckKERNEL_AttachProcessEx 的调用。
// 名称：drv_release
// 地址：0xc05700f0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 drv_release(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;

  if (param_2 == 0) {
    return 0xffffffe7;
  }
  piVar4 = *(int **)(param_2 + 0x78);
  if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
LAB_c0570166:
    uVar2 = 0xffffffe7;
  }
  else {
    if ((*(int *)(*piVar4 + 0x50) == 0) && (piVar4[2] != 0)) {
      iVar1 = gckOS_UnmapMemoryEx(*_DAT_c0849720,_DAT_c0849720[0x11],_DAT_c0849720[0x13],piVar4[2],
                                  piVar4[3]);
      if (iVar1 < 0) goto LAB_c0570166;
      piVar4[2] = 0;
    }
    iVar1 = 0;
    do {
      iVar3 = iVar1 + 1;
      if ((_DAT_c0849720[iVar1 + 1] != 0) &&
         (iVar1 = gckKERNEL_AttachProcessEx(_DAT_c0849720[iVar1 + 1],0,piVar4[3]), iVar1 < 0))
      goto LAB_c0570166;
      iVar1 = iVar3;
    } while (iVar3 != 3);
    kfree(piVar4);
    uVar2 = 0;
    *(undefined4 *)(param_2 + 0x78) = 0;
  }
  return uVar2;
}
