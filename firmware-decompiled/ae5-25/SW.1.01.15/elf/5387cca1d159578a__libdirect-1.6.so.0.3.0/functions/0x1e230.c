// 功能：实现 direct_stream_length：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：direct_stream_length
// 地址：0x1e230
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int direct_stream_length(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 < 0) {
    iVar1 = *(int *)(param_1 + 0x14);
  }
  return iVar1;
}
