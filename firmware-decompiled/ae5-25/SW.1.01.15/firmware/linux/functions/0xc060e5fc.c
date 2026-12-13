// 功能：功能未能确认；可见对 binder_defer_work 的调用。
// 名称：binder_vma_close
// 地址：0xc060e5fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc060e622) */

void binder_vma_close(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x54);
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  binder_defer_work(iVar1,1);
  return;
}
