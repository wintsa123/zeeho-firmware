// 功能：实现 av_dict_free：清理、释放相关资源或注销对象；调用 av_free、av_freep，根据条件分支处理，包含循环遍历。
// 名称：av_dict_free
// 地址：0x1d75c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_dict_free(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)*param_1;
  if (piVar3 != (int *)0x0) {
    while( true ) {
      iVar1 = *piVar3;
      iVar2 = iVar1 + -1;
      *piVar3 = iVar2;
      if (iVar1 == 0) break;
      av_free(*(void **)(piVar3[1] + iVar2 * 8));
      av_free(*(void **)(piVar3[1] + *piVar3 * 8 + 4));
    }
    av_free((void *)piVar3[1]);
  }
  av_freep(param_1);
  return;
}
