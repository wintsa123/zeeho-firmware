// 功能：功能未能确认；可见对 av_realloc、av_free 的调用。
// 名称：av_realloc_f
// 地址：0x24860
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_realloc_f(void *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = param_2 * param_3;
  if (((param_3 == 0 || (param_3 | param_2) < 0x10000) ||
      (uVar2 = FUN_0003e158(iVar3,param_3), param_2 == uVar2)) &&
     ((iVar1 = av_realloc(param_1,iVar3), iVar1 != 0 || (iVar3 == 0)))) {
    return iVar1;
  }
  av_free(param_1);
  return 0;
}
