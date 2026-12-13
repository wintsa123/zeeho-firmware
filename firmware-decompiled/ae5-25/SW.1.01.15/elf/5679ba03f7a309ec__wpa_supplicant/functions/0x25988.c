// 功能：功能未能确认；可见对 realloc、signal 的调用。
// 名称：FUN_00025988
// 地址：0x25988
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00025988(int param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  undefined4 uVar2;

  if ((DAT_001724ac + 1U >> 0x1c == 0) &&
     (pvVar1 = realloc(DAT_001724b0,(DAT_001724ac + 1U) * 0x10), pvVar1 != (void *)0x0)) {
    *(int *)((int)pvVar1 + DAT_001724ac * 0x10) = param_1;
    *(undefined4 *)((int)pvVar1 + DAT_001724ac * 0x10 + 4) = param_3;
    *(undefined4 *)((int)pvVar1 + DAT_001724ac * 0x10 + 8) = param_2;
    *(undefined4 *)((int)pvVar1 + DAT_001724ac * 0x10 + 0xc) = 0;
    DAT_001724ac = DAT_001724ac + 1;
    DAT_001724b0 = pvVar1;
    signal(param_1,(__sighandler_t)&LAB_0002548e_1);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
