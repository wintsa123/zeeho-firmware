// 功能：功能未能确认；可见对 slab_is_available、warn_slowpath_null 的调用。
// 名称：pcpu_mem_zalloc
// 地址：0xc0475c6c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pcpu_mem_zalloc(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = slab_is_available();
  if (iVar1 == 0) {
    if (DAT_c0834760 == '\0') {
      DAT_c0834760 = '\x01';
      warn_slowpath_null("mm/percpu.c",0x12e);
    }
    return 0;
  }
  if (param_1 < 0x1001) {
    uVar2 = __kmalloc(param_1,0x24080c0);
    return uVar2;
  }
  uVar2 = vzalloc(param_1);
  return uVar2;
}
