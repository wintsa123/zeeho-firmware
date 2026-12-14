// 功能：实现 av_frame_remove_side_data：清理、释放相关资源或注销对象；调用 av_freep、av_dict_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_frame_remove_side_data
// 地址：0x213a8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_frame_remove_side_data(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar1 = *(int *)(param_1 + 0x194);
  if (iVar1 < 1) {
    return;
  }
  iVar2 = *(int *)(param_1 + 400);
  iVar3 = 0;
  do {
    while( true ) {
      piVar4 = *(int **)(iVar2 + iVar3 * 4);
      if (*piVar4 != param_2) break;
      av_freep(piVar4 + 1);
      av_dict_free(piVar4 + 3);
      av_freep(iVar2 + iVar3 * 4);
      iVar2 = *(int *)(param_1 + 400);
      iVar1 = *(int *)(param_1 + 0x194) + -1;
      *(undefined4 *)(iVar2 + iVar3 * 4) =
           *(undefined4 *)(iVar2 + (*(int *)(param_1 + 0x194) + 0x3fffffff) * 4);
      iVar3 = iVar3 + 1;
      *(int *)(param_1 + 0x194) = iVar1;
      if (iVar1 <= iVar3) {
        return;
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < iVar1);
  return;
}
