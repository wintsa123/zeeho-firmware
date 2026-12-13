// 功能：功能未能确认；可见对 direct_calloc、direct_messages_warn 的调用。
// 名称：direct_cleanup_handler_add
// 地址：0x170b8
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_cleanup_handler_add(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;

  pvVar2 = direct_calloc(1,0x18);
  if (pvVar2 == (void *)0x0) {
    if (*direct_config << 0x1d < 0) {
      uVar3 = 0x192fa3b2;
    }
    else {
      direct_messages_warn("direct_cleanup_handler_add","direct.c",0x6f,"out of memory");
      uVar3 = 0x192fa3b2;
    }
  }
  else {
    *(undefined4 *)((int)pvVar2 + 0x10) = param_1;
    *(undefined4 *)((int)pvVar2 + 0x14) = param_2;
    direct_mutex_lock(&DAT_000355b4);
    pvVar1 = DAT_000355b0;
    if (DAT_000355b0 == (void *)0x0) {
      FUN_00020b60(0x17025);
      *(undefined4 *)((int)pvVar2 + 4) = 0;
      *(void **)((int)pvVar2 + 8) = pvVar2;
      DAT_000355b0 = pvVar2;
    }
    else {
      iVar4 = *(int *)((int)DAT_000355b0 + 8);
      *(undefined4 *)((int)pvVar2 + 4) = 0;
      *(int *)((int)pvVar2 + 8) = iVar4;
      *(void **)((int)pvVar1 + 8) = pvVar2;
      *(void **)(iVar4 + 4) = pvVar2;
    }
    direct_mutex_unlock(&DAT_000355b4);
    uVar3 = 0;
    *param_3 = pvVar2;
  }
  return uVar3;
}
