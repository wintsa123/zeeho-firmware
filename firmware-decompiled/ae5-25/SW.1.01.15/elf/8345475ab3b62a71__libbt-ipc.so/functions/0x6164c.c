// 功能：在缓冲区头部为 SDP 序列插入容器描述符：计算已有长度并把后续元素缩短头部后下移，返回新数据起点。
// 名称：de_push_sequence
// 地址：0x6164c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int de_push_sequence(int param_1)

{
  int iVar1;

  iVar1 = de_get_len();
  de_store_descriptor_with_len(param_1 + iVar1,6,6,0);
  return param_1 + iVar1;
}
