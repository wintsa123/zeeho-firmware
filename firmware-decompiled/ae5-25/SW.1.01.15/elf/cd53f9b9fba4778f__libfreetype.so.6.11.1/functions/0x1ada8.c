// 功能：实现 ft_glyphslot_free_bitmap：清理、释放相关资源或注销对象；调用 ft_mem_free，根据条件分支处理，读写参数对象字段。
// 名称：ft_glyphslot_free_bitmap
// 地址：0x1ada8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void ft_glyphslot_free_bitmap(int param_1)

{
  if ((*(int *)(param_1 + 0x9c) == 0) || (-1 < *(int *)(*(int *)(param_1 + 0x9c) + 4) << 0x1f)) {
    *(undefined4 *)(param_1 + 0x58) = 0;
    return;
  }
  ft_mem_free(*(undefined4 *)(*(int *)(param_1 + 4) + 100),*(undefined4 *)(param_1 + 0x58));
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(uint *)(*(int *)(param_1 + 0x9c) + 4) = *(uint *)(*(int *)(param_1 + 0x9c) + 4) & 0xfffffffe;
  return;
}
