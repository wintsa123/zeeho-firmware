// 功能：功能未能确认；可见对 try_to_free_swap、__swap_writepage 的调用。
// 名称：swap_writepage
// 地址：0xc048671c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
swap_writepage(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = try_to_free_swap();
  if (iVar1 == 0) {
    uVar2 = __swap_writepage(param_1,param_2,0xc0486175,param_4);
    return uVar2;
  }
  unlock_page(param_1);
  return 0;
}
