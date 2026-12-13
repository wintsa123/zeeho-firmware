// 功能：功能未能确认；可见对 av_mallocz、av_malloc 的调用。
// 名称：avfilter_make_format64_list
// 地址：0x3fe08
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 * avfilter_make_format64_list(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *__dest;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;

  if (param_1 == (int *)0x0) {
    puVar3 = (undefined4 *)av_mallocz(0x14);
    puVar6 = (undefined4 *)0x0;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = 0;
      return puVar3;
    }
  }
  else if (param_1[1] == -1 && *param_1 == -1) {
    puVar6 = (undefined4 *)av_mallocz(0x14);
    if (puVar6 != (undefined4 *)0x0) {
      puVar6[1] = 0;
    }
  }
  else {
    iVar5 = 0;
    piVar4 = param_1;
    do {
      piVar1 = piVar4 + 2;
      piVar2 = piVar4 + 3;
      iVar5 = iVar5 + 1;
      piVar4 = piVar1;
    } while (*piVar2 != -1 || *piVar1 != -1);
    puVar3 = (undefined4 *)av_mallocz(0x14);
    puVar6 = (undefined4 *)0x0;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = iVar5;
      if (iVar5 < 0xfffffff) {
        __dest = (void *)av_malloc(iVar5 * 8);
        *puVar3 = __dest;
        if (__dest != (void *)0x0) {
          memcpy(__dest,param_1,iVar5 * 8);
          return puVar3;
        }
      }
      else {
        *puVar3 = 0;
      }
      puVar6 = (undefined4 *)0x0;
      av_free(puVar3);
    }
  }
  return puVar6;
}
