// 功能：功能未能确认；可见对 dfb_surfacemanager_deallocate 的调用。
// 名称：FUN_00011580
// 地址：0x11580
// 组件：libdirectfb_devmem.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011580(undefined4 param_1,int param_2)

{
  int in_stack_00000004;

  if (*(int *)(in_stack_00000004 + 0x10) != 0) {
    dfb_surfacemanager_deallocate(*(undefined4 *)(param_2 + 4));
  }
  return 0;
}
