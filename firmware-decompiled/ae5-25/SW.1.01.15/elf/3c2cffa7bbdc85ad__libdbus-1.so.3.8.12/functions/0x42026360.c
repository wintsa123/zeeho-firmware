// 功能：实现 dbus_pending_call_allocate_data_slot：初始化、分配或创建对象并建立所需关联；调用 FUN_4202c04c、FUN_42029ca0、FUN_42029b98、dbus_realloc，使用字符串 "dbus_pending_call_allocate_data_slot"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_pending_call_allocate_data_slot
// 地址：0x42026360
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint dbus_pending_call_allocate_data_slot(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 == (uint *)0x0) {
    FUN_4202c04c(DAT_42049414,"dbus_pending_call_allocate_data_slot","slot_p != NULL",
                 "dbus-pending-call.c",0x2f9);
    return 0;
  }
  iVar1 = FUN_42029ca0(uRam420493f8);
  uVar3 = 0;
  if (iVar1 != 0) {
    if (-1 < (int)*param_1) {
      uVar3 = 1;
      iVar1 = _DAT_420493ec + *param_1 * 8;
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
LAB_4202b7f6:
      FUN_42029b98(uRam420493f8);
      return uVar3;
    }
    if (iRam420493f4 < (int)uRam420493f0) {
      if ((int)uRam420493f0 < 1) {
        uVar3 = 1;
        uVar2 = 0;
      }
      else {
        iVar1 = 0;
        uVar2 = 0;
        do {
          if (*(int *)(_DAT_420493ec + uVar2 * 8) < 0) {
            *(uint *)(_DAT_420493ec + iVar1) = uVar2;
            uVar3 = 1;
            *(undefined4 *)(iVar1 + _DAT_420493ec + 4) = 1;
            iRam420493f4 = iRam420493f4 + 1;
            goto LAB_4202b7dc;
          }
          uVar2 = uVar2 + 1;
          iVar1 = iVar1 + 8;
        } while (uRam420493f0 != uVar2);
        uVar3 = 1;
        uVar2 = uRam420493f0;
      }
    }
    else {
      iVar1 = dbus_realloc(_DAT_420493ec,(uRam420493f0 + 1) * 8);
      if (iVar1 == 0) {
        uVar3 = 0;
        goto LAB_4202b7f6;
      }
      iRam420493f4 = iRam420493f4 + 1;
      _DAT_420493ec = iVar1;
      *(uint *)(iVar1 + uRam420493f0 * 8) = uRam420493f0;
      uVar3 = ~uRam420493f0 >> 0x1f;
      *(undefined4 *)(iVar1 + uRam420493f0 * 8 + 4) = 1;
      uVar2 = uRam420493f0;
      uRam420493f0 = uRam420493f0 + 1;
    }
LAB_4202b7dc:
    *param_1 = uVar2;
    FUN_42029b98(uRam420493f8);
  }
  return uVar3;
}
