// 功能：计算 percpu chunk 的 slot：小 chunk 取尺寸 slot，否则按空闲字节与 slot 阈值计算。
// 名称：pcpu_chunk_slot
// 地址：0xc0475894
// 组件：Linux
// 反编译器：Ghidra 12.2

int pcpu_chunk_slot(int param_1)

{
  int iVar1;

  if ((*(uint *)(param_1 + 8) < 4) || (*(uint *)(param_1 + 0xc) < 4)) {
    return 0;
  }
  if (*(uint *)(param_1 + 8) == DAT_c0800928) {
    return DAT_c080092c + -1;
  }
  iVar1 = __pcpu_size_to_slot();
  return iVar1;
}
