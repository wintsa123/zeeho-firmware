// 功能：功能未能确认；可见对 devres_free_part_0、kfree 的调用。
// 名称：devres_free
// 地址：0xc0587728
// 组件：Linux
// 反编译器：Ghidra 12.2

void devres_free(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if ((int *)(param_1 + -0x10) != *(int **)(param_1 + -0x10)) {
                    /* WARNING: Subroutine does not return */
    devres_free_part_0();
  }
  kfree();
  return;
}
