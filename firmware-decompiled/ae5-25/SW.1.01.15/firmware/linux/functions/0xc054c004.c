// 功能：功能未能确认。
// 名称：fb_mode_is_equal
// 地址：0xc054c004
// 组件：Linux
// 反编译器：Ghidra 12.2

bool fb_mode_is_equal(int param_1,int param_2)

{
  if ((((((*(int *)(param_1 + 8) == *(int *)(param_2 + 8)) &&
         (*(int *)(param_1 + 0xc) == *(int *)(param_2 + 0xc))) &&
        (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x10))) &&
       ((*(int *)(param_1 + 0x24) == *(int *)(param_2 + 0x24) &&
        (*(int *)(param_1 + 0x28) == *(int *)(param_2 + 0x28))))) &&
      ((*(int *)(param_1 + 0x14) == *(int *)(param_2 + 0x14) &&
       ((*(int *)(param_1 + 0x18) == *(int *)(param_2 + 0x18) &&
        (*(int *)(param_1 + 0x1c) == *(int *)(param_2 + 0x1c))))))) &&
     ((*(int *)(param_1 + 0x20) == *(int *)(param_2 + 0x20) &&
      (*(int *)(param_1 + 0x2c) == *(int *)(param_2 + 0x2c))))) {
    return *(int *)(param_1 + 0x30) == *(int *)(param_2 + 0x30);
  }
  return false;
}
