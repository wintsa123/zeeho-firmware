// 功能：功能未能确认；可见对 FT_Stream_Close、ft_mem_free 的调用。
// 名称：FT_Stream_Free
// 地址：0x1acd4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Stream_Free(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  FT_Stream_Close();
  if (param_2 == 0) {
    ft_mem_free(uVar1,param_1);
    return;
  }
  return;
}
