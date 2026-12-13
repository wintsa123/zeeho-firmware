// 功能：功能未能确认；可见对 av_mallocz、av_realloc 的调用。
// 名称：FUN_0003fef0
// 地址：0x3fef0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0003fef0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)*param_1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)av_mallocz(0x14);
    *param_1 = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      iVar2 = av_realloc(*puVar1,(puVar1[1] + 1) * 8);
      if (iVar2 != 0) goto LAB_0003ff0c;
      av_freep(param_1);
    }
  }
  else {
    iVar2 = av_realloc(*puVar1,(puVar1[1] + 1) * 8);
    if (iVar2 != 0) {
LAB_0003ff0c:
      param_1 = (int *)*param_1;
      *param_1 = iVar2;
      puVar1 = (undefined4 *)(iVar2 + param_1[1] * 8);
      param_1[1] = param_1[1] + 1;
      *puVar1 = param_3;
      puVar1[1] = param_4;
      return 0;
    }
  }
  return 0xfffffff4;
}
