// 功能：功能未能确认；可见对 ft_mem_free 的调用。
// 名称：FT_ClassicKern_Free
// 地址：0x1ea3c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_ClassicKern_Free(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  ft_mem_free(*(undefined4 *)(param_1 + 100));
  return;
}
