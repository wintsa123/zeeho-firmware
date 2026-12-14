// 功能：为控制传输分配一致性 DMA 缓冲：调用 hcd_buffer_alloc 并把传输数据拷贝到 bounce 缓冲。
// 名称：hcd_alloc_coherent
// 地址：0xc05c0020
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
hcd_alloc_coherent(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                  size_t param_5,int param_6)

{
  void *__dest;
  undefined4 uVar1;

  if (*param_4 == 0) {
    uVar1 = 0xfffffff2;
    if (DAT_c0834801 == '\0') {
      DAT_c0834801 = 1;
      warn_slowpath_null("drivers/usb/core/hcd.c",0x56f);
      return 0xfffffff2;
    }
  }
  else {
    __dest = (void *)hcd_buffer_alloc(param_1,param_5 + 4,param_2,param_3);
    if (__dest == (void *)0x0) {
      return 0xfffffff4;
    }
    *(int *)((int)__dest + param_5) = *param_4;
    if (param_6 == 1) {
      mmiocpy(__dest,(void *)*param_4,param_5);
    }
    uVar1 = 0;
    *param_4 = (int)__dest;
  }
  return uVar1;
}
