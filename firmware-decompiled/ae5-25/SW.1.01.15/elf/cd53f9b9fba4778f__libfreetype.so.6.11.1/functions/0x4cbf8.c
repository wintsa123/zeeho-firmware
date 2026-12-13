// 功能：功能未能确认；可见对 ft_lzwstate_reset、ft_mem_free 的调用。
// 名称：ft_lzwstate_done
// 地址：0x4cbf8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void ft_lzwstate_done(void *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)((int)param_1 + 0xa8);
  ft_lzwstate_reset();
  if (*(int *)((int)param_1 + 0x58) != (int)param_1 + 100) {
    ft_mem_free(uVar1);
    *(undefined4 *)((int)param_1 + 0x58) = 0;
  }
  ft_mem_free(uVar1,*(undefined4 *)((int)param_1 + 0x4c));
  memset(param_1,0,0xac);
  return;
}
