// 功能：功能未能确认；可见对 generic_make_request 的调用。
// 名称：bio_alloc_rescue
// 地址：0xc0517648
// 组件：Linux
// 反编译器：Ghidra 12.2

void bio_alloc_rescue(int param_1)

{
  int *piVar1;
  int iVar2;

  while( true ) {
    piVar1 = *(int **)(param_1 + -8);
    if (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      *(int *)(param_1 + -8) = iVar2;
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + -4) = 0;
      }
      *piVar1 = 0;
    }
    if (piVar1 == (int *)0x0) break;
    generic_make_request();
  }
  return;
}
