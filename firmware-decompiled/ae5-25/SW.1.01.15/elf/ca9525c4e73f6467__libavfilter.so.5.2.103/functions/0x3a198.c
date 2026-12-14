// 功能：实现 avfilter_graph_alloc_filter：初始化、分配或创建对象并建立所需关联；调用 FUN_00042704、av_log、FUN_00039410、av_realloc、avfilter_free，使用字符串 "Error initializing threading. "，根据条件分支处理，读写参数对象字段。
// 名称：avfilter_graph_alloc_filter
// 地址：0x3a198
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int avfilter_graph_alloc_filter(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if ((*(int *)(param_1 + 0x18) != 0) && (*(int *)(*(int *)(param_1 + 0x20) + 4) == 0)) {
    if (*(int *)(param_1 + 0x28) == 0) {
      iVar1 = FUN_00042704();
      if (iVar1 < 0) {
        av_log(param_1,0x10,"Error initializing threading.\n");
        return 0;
      }
    }
    else {
      *(int *)(*(int *)(param_1 + 0x20) + 4) = *(int *)(param_1 + 0x28);
    }
  }
  iVar1 = FUN_00039410(param_2,param_3);
  if (iVar1 != 0) {
    iVar2 = av_realloc(*(undefined4 *)(param_1 + 8),(*(int *)(param_1 + 0x14) + 1) * 4);
    if (iVar2 == 0) {
      avfilter_free(iVar1);
      iVar1 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x14);
      *(int *)(param_1 + 8) = iVar2;
      iVar4 = iVar3 + 1;
      *(int *)(param_1 + 0x14) = iVar4;
      *(int *)(iVar2 + iVar3 * 4) = iVar1;
      *(int *)(param_1 + 4) = iVar4;
      *(int *)(iVar1 + 0x30) = param_1;
    }
  }
  return iVar1;
}
