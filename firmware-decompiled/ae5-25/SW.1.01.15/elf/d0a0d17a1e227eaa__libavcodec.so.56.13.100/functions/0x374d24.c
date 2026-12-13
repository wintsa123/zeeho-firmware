// 功能：功能未能确认；可见对 av_vorbis_parse_init、av_vorbis_parse_frame 的调用。
// 名称：FUN_00374d24
// 地址：0x374d24
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
FUN_00374d24(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)*param_1;
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    if ((*(int *)(param_2 + 0x60) == 0) || (*(int *)(param_2 + 100) == 0)) goto LAB_00374d4e;
    iVar1 = av_vorbis_parse_init();
    *piVar2 = iVar1;
    if (iVar1 == 0) goto LAB_00374d4e;
  }
  iVar1 = av_vorbis_parse_frame(iVar1,param_5,param_6);
  if (-1 < iVar1) {
    param_1[0x4c] = iVar1;
  }
LAB_00374d4e:
  *param_3 = param_5;
  *param_4 = param_6;
  return param_6;
}
