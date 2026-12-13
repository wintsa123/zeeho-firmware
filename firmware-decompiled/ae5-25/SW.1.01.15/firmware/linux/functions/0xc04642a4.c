// 功能：功能未能确认；可见对 kfree、remove_element_part_0 的调用。
// 名称：mempool_destroy
// 地址：0xc04642a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void mempool_destroy(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 4);
  do {
    if (iVar1 == 0) {
LAB_c04642cc:
      kfree(*(undefined4 *)(param_1 + 8));
      kfree(param_1);
      return;
    }
    iVar1 = iVar1 + -1;
    *(int *)(param_1 + 4) = iVar1;
    if (iVar1 < 0) {
      remove_element_part_0();
      goto LAB_c04642cc;
    }
    (**(code **)(param_1 + 0x14))
              (*(undefined4 *)(*(int *)(param_1 + 8) + iVar1 * 4),*(undefined4 *)(param_1 + 0xc));
    iVar1 = *(int *)(param_1 + 4);
  } while( true );
}
