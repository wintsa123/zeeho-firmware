// 功能：将调用转交给 av_mallocz。
// 名称：av_tree_node_alloc
// 地址：0x3d058
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_tree_node_alloc(void)

{
  av_mallocz(0x10);
  return;
}
