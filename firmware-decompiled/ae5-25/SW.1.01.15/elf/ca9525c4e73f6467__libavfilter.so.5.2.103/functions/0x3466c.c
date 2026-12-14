// 功能：实现 avfilter_ref_get_channels：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：avfilter_ref_get_channels
// 地址：0x3466c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 avfilter_ref_get_channels(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x4c) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x10);
  }
  return uVar1;
}
