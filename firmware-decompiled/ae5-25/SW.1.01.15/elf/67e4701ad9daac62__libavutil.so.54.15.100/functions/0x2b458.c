// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：av_get_pix_fmt_loss
// 地址：0x2b458
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_get_pix_fmt_loss(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_c [2];

  if (param_3 == 0) {
    uVar2 = 0xfffffff7;
  }
  else {
    uVar2 = 0xffffffff;
  }
  iVar1 = FUN_0002a8d4(param_1,param_2,local_c,uVar2);
  if (-1 < iVar1) {
    iVar1 = local_c[0];
  }
  return iVar1;
}
