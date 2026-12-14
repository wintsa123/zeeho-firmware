// 功能：实现 av_realloc_f：处理相关业务逻辑；调用 FUN_0003e158、av_realloc、av_free，根据条件分支处理，返回处理结果。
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
