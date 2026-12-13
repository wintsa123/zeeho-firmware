// 功能：功能未能确认；可见对 rtw_dump_fifo 的调用。
// 名称：proc_dump_fifo
// 地址：0x894e0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_dump_fifo(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  rtw_dump_fifo(param_1,iVar1,*(undefined1 *)(iVar1 + 0x486c),*(undefined4 *)(iVar1 + 0x4870),
                *(undefined4 *)(iVar1 + 0x4874));
  return 0;
}
