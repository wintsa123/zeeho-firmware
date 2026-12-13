// 功能：功能未能确认；可见对 mmioset、kmem_cache_alloc 的调用。
// 名称：proc_tcp_available_congestion_control
// 地址：0xc06850c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
proc_tcp_available_congestion_control
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  undefined4 uVar1;
  undefined1 auStack_3c [4];
  int iStack_38;
  undefined4 uStack_34;

  mmioset(auStack_3c,0,0x24);
  uStack_34 = 0x800;
  iStack_38 = kmem_cache_alloc(_DAT_c08424c0,0x24200c0);
  if (iStack_38 == 0) {
    uVar1 = 0xfffffff4;
  }
  else {
    tcp_get_available_congestion_control(iStack_38,0x800);
    uVar1 = proc_dostring(auStack_3c,param_2,param_3,param_4,param_5);
    kfree(iStack_38);
  }
  return uVar1;
}
