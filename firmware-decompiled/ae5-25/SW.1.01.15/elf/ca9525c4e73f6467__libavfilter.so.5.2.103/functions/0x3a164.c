// 功能：实现 avfilter_graph_add_filter：设置、写入或发送数据；调用 av_realloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：avfilter_graph_add_filter
// 地址：0x3a164
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 avfilter_graph_add_filter(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = av_realloc(*(undefined4 *)(param_1 + 8),(*(int *)(param_1 + 0x14) + 1) * 4,param_3,param_4
                     ,param_4);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  iVar2 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 8) = iVar1;
  iVar3 = iVar2 + 1;
  *(int *)(param_1 + 0x14) = iVar3;
  *(int *)(iVar1 + iVar2 * 4) = param_2;
  *(int *)(param_1 + 4) = iVar3;
  *(int *)(param_2 + 0x30) = param_1;
  return 0;
}
