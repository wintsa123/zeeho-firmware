// 功能：功能未能确认；可见对 seq_printf 的调用。
// 名称：gc_version_show
// 地址：0xc056a050
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gc_version_show(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 auStack_14 [2];

  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x48) + 4) + 0x10);
  seq_printf(param_1,"%s built at %s\n","5.0.11.p7.33433","b543642127df");
  pcVar1 = *(code **)(*(int *)(iVar2 + 8) + 0x38);
  if (pcVar1 == (code *)0x0) {
    seq_printf(param_1,"Code path: %s\n",
               "drivers/gpu/gpu2d/hal/os/linux/kernel/gc_hal_kernel_device.c");
    return 0;
  }
  (*pcVar1)(iVar2,auStack_14);
  seq_printf(param_1,"Platform path: %s\n",auStack_14[0]);
  return 0;
}
