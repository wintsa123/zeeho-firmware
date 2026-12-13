// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：filtersKill
// 地址：0x119190
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void filtersKill(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  iVar2 = __stack_chk_guard;
  uVar8 = (uint)*(byte *)(param_1 + 0x10);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"Deinitialising filters...\n");
  }
  if (*(char *)(param_1 + 0xd4) != '\0') {
    uVar6 = 0;
    do {
      while( true ) {
        iVar3 = uVar8 * 0x30 + param_1 + uVar6;
        cVar1 = *(char *)(iVar3 + 0x3e);
        if (cVar1 == '\x03') {
          iVar5 = param_1 + uVar6 * 4;
          (**(code **)(*(int *)(iVar5 + 0xc4) + 0x1c))(param_1 + (uVar8 * 0xc + uVar6) * 4 + 0x44);
          *(undefined1 *)(iVar3 + 0x3e) = 2;
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            __android_log_print(4,&DAT_002fd634,"Filter %i: %15s (%s)\n",uVar6,"start->open",
                                **(undefined4 **)(iVar5 + 0xc4));
          }
          cVar1 = *(char *)(iVar3 + 0x3e);
        }
        if (cVar1 == '\x02') {
          iVar4 = param_1 + uVar6 * 4;
          iVar5 = uVar8 * 0x30 + param_1 + uVar6;
          (**(code **)(*(int *)(iVar4 + 0xc4) + 0x14))(param_1 + (uVar8 * 0xc + uVar6) * 4 + 0x44);
          *(undefined1 *)(iVar5 + 0x3e) = 1;
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
            __android_log_print(4,&DAT_002fd634,"Filter %i: %15s (%s)\n",uVar6,
                                "open->DaAvStateAppActive",**(undefined4 **)(iVar4 + 0xc4));
          }
          cVar1 = *(char *)(iVar5 + 0x3e);
        }
        if (cVar1 == '\x01') break;
LAB_001191f6:
        uVar6 = uVar6 + 1 & 0xff;
        if (*(byte *)(param_1 + 0xd4) <= uVar6) goto LAB_001192de;
      }
      iVar4 = param_1 + uVar6 * 4;
      (**(code **)(*(int *)(iVar4 + 0xc4) + 0x14))(param_1 + (uVar8 * 0xc + uVar6) * 4 + 0x44);
      *(undefined1 *)(uVar8 * 0x30 + param_1 + uVar6 + 0x3e) = 0;
      iVar3 = ap_is_log_enable();
      if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) goto LAB_001191f6;
      uVar7 = uVar6 + 1 & 0xff;
      __android_log_print(4,&DAT_002fd634,"Filter %i: %15s (%s)\n",uVar6,
                          "DaAvStateAppActive->noinit",**(undefined4 **)(iVar4 + 0xc4));
      uVar6 = uVar7;
    } while (uVar7 < *(byte *)(param_1 + 0xd4));
  }
LAB_001192de:
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar2 == __stack_chk_guard) {
    __android_log_print(4,&DAT_002fd634,"Filters killed\n");
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
