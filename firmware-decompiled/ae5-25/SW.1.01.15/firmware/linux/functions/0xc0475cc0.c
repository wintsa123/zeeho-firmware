// 功能：功能未能确认；可见对 pcpu_mem_zalloc、disableIRQinterrupts 的调用。
// 名称：pcpu_extend_area_map
// 地址：0xc0475cc0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pcpu_extend_area_map(int param_1,int param_2)

{
  void *__dest;
  undefined4 uVar1;
  void *__src;

  __dest = (void *)pcpu_mem_zalloc(param_2 << 2);
  if (__dest == (void *)0x0) {
    uVar1 = 0xfffffff4;
  }
  else {
    disableIRQinterrupts();
    if (*(int *)(param_1 + 0x18) < param_2) {
      __src = *(void **)(param_1 + 0x1c);
      mmiocpy(__dest,__src,*(int *)(param_1 + 0x18) << 2);
      *(int *)(param_1 + 0x18) = param_2;
      *(void **)(param_1 + 0x1c) = __dest;
      __dest = (void *)0x0;
    }
    else {
      __src = (void *)0x0;
    }
    kvfree(__src);
    kvfree(__dest);
    uVar1 = 0;
  }
  return uVar1;
}
