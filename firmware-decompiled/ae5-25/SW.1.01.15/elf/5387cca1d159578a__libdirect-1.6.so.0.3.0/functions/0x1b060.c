// 功能：实现 direct_signal_handler_add：执行同步、等待或加解锁操作；调用 direct_calloc、direct_messages_warn、direct_mutex_lock、direct_mutex_unlock，使用字符串 "direct_signal_handler_add"，并访问全局量 DAT_00036440，根据条件分支处理。
// 名称：direct_signal_handler_add
// 地址：0x1b060
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
direct_signal_handler_add
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;

  puVar5 = param_4;
  pvVar2 = direct_calloc(1,0x1c);
  if (pvVar2 == (void *)0x0) {
    if (*direct_config << 0x1d < 0) {
      uVar3 = 0x192fa3b2;
    }
    else {
      direct_messages_warn("direct_signal_handler_add","signals.c",0xb5,"out of memory",puVar5);
      uVar3 = 0x192fa3b2;
    }
  }
  else {
    *(undefined4 *)((int)pvVar2 + 0x10) = param_1;
    *(undefined4 *)((int)pvVar2 + 0x14) = param_2;
    *(undefined4 *)((int)pvVar2 + 0x18) = param_3;
    direct_mutex_lock(&DAT_00036440);
    pvVar1 = DAT_00036458;
    *(undefined4 *)((int)pvVar2 + 4) = 0;
    if (pvVar1 == (void *)0x0) {
      *(void **)((int)pvVar2 + 8) = pvVar2;
      DAT_00036458 = pvVar2;
    }
    else {
      iVar4 = *(int *)((int)pvVar1 + 8);
      *(int *)((int)pvVar2 + 8) = iVar4;
      *(void **)((int)pvVar1 + 8) = pvVar2;
      *(void **)(iVar4 + 4) = pvVar2;
    }
    direct_mutex_unlock(&DAT_00036440);
    uVar3 = 0;
    *param_4 = pvVar2;
  }
  return uVar3;
}
