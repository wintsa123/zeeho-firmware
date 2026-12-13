// 功能：功能未能确认；可见对 ft_lzwstate_done、ft_mem_free 的调用。
// 名称：FUN_0004cc30
// 地址：0x4cc30
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004cc30(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = *(undefined4 **)(param_1 + 0xc);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    ft_lzwstate_done(puVar1 + 3);
    puVar1[2] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    ft_mem_free(uVar2,puVar1);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}
