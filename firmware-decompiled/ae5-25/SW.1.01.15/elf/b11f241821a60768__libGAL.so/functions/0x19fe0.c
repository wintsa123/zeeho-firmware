// 功能：功能未能确认；可见对 gcoOS_Print 的调用。
// 名称：gcoHAL_FrameInfoOps
// 地址：0x19fe0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoHAL_FrameInfoOps(undefined4 param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_00055504 + 1;
  if ((3 < param_2) || (3 < param_3)) {
LAB_0001a05e:
    DAT_00055504 = DAT_00055504 + 2;
    return 0xffffffff;
  }
  if (param_3 == 2) {
    DAT_00055504 = iVar1;
    *(undefined4 *)(&DAT_0005550c + param_2 * 4) = 0;
  }
  else if (param_3 == 3) {
    if (param_4 == (undefined4 *)0x0) goto LAB_0001a05e;
    DAT_00055504 = iVar1;
    *param_4 = *(undefined4 *)(&DAT_0005550c + param_2 * 4);
  }
  else if (param_3 == 1) {
    iVar2 = *(int *)(&DAT_0005550c + param_2 * 4);
    DAT_00055504 = iVar1;
    if (iVar2 == 0) {
      gcoOS_Print("GAL: FramInfo(%d) underflowed");
      iVar2 = *(int *)(&DAT_0005550c + param_2 * 4);
    }
    *(int *)(&DAT_0005550c + param_2 * 4) = iVar2 + -1;
  }
  else {
    DAT_00055504 = iVar1;
    *(int *)(&DAT_0005550c + param_2 * 4) = *(int *)(&DAT_0005550c + param_2 * 4) + 1;
  }
  DAT_00055504 = DAT_00055504 + 1;
  return 0;
}
