// 功能：功能未能确认；可见对 av_realloc、av_freep 的调用。
// 名称：av_dynarray_add
// 地址：0x24a10
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_dynarray_add(uint *param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *param_2;
  uVar1 = *param_1;
  if ((uVar2 - 1 & uVar2) == 0) {
    if (uVar2 == 0) {
      uVar1 = av_realloc(uVar1,4);
      uVar3 = uVar1;
    }
    else {
      uVar3 = uVar2 << 1;
      if ((0x1fffffff < uVar3) || (uVar1 = av_realloc(uVar1,uVar2 << 3), uVar1 == 0))
      goto LAB_00024a42;
    }
    if (uVar3 == 0) {
LAB_00024a42:
      *param_2 = 0;
      av_freep(param_1);
      return;
    }
    uVar2 = *param_2;
  }
  *(undefined4 *)(uVar1 + uVar2 * 4) = param_3;
  *param_1 = uVar1;
  *param_2 = uVar2 + 1;
  return;
}
