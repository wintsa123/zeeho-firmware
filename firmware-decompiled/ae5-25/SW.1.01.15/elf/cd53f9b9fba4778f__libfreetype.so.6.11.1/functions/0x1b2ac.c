// 功能：功能未能确认；可见对 ft_mem_free 的调用。
// 名称：FT_Stream_ReleaseFrame
// 地址：0x1b2ac
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Stream_ReleaseFrame(int param_1,undefined4 *param_2)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x14) != 0)) {
    ft_mem_free(*(undefined4 *)(param_1 + 0x1c),*param_2);
  }
  *param_2 = 0;
  return;
}
