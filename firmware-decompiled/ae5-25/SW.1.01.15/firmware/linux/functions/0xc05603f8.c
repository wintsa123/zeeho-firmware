// 功能：功能未能确认；可见对 is_console_locked、warn_slowpath_null 的调用。
// 名称：redraw_screen
// 地址：0xc05603f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void redraw_screen(uint param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  byte in_Q;
  uint auStack_28 [3];

  iVar3 = is_console_locked();
  if (_DAT_c083a4c4 == 0 && iVar3 == 0) {
    warn_slowpath_null("drivers/tty/vt/vt.c",0x292);
  }
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    hide_cursor(param_1);
  }
  else {
    uVar7 = *(uint *)(&DAT_c0848738 + _DAT_c084861c * 0x14);
    if (param_1 == uVar7) {
      return;
    }
    uVar8 = **(uint **)(param_1 + 0x1ec);
    **(uint **)(param_1 + 0x1ec) = param_1;
    _DAT_c084861c = (uint)*(ushort *)(param_1 + 0xa8);
    hide_cursor(uVar7);
    if (uVar7 != **(uint **)(uVar7 + 0x1ec)) {
      save_screen(uVar7);
      set_origin(uVar7);
    }
    if (_DAT_c0848e10 != 0) {
      sysfs_notify(_DAT_c0848e10 + 8,0,"active");
    }
    cVar11 = uVar8 <= param_1;
    cVar12 = SBORROW4(param_1,uVar8);
    cVar9 = (int)(param_1 - uVar8) < 0;
    cVar10 = param_1 == uVar8;
    if ((bool)cVar10) {
      set_cursor(param_1);
      goto LAB_c0560490;
    }
  }
  bVar1 = *(byte *)(param_1 + 0x17a);
  set_origin(param_1);
  iVar3 = (**(code **)(*(int *)(param_1 + 0xd0) + 0x24))(param_1);
  set_palette(param_1);
  if (bVar1 >> 7 != *(byte *)(param_1 + 0x17a) >> 7) {
    update_attr(param_1);
    uVar2 = *(ushort *)(param_1 + 0x100);
    puVar4 = *(ushort **)(param_1 + 0xbc);
    uVar7 = *(uint *)(param_1 + 0xd8) >> 1;
    if (uVar7 != 0) {
      puVar5 = puVar4;
      do {
        puVar6 = puVar5 + 1;
        *puVar5 = (uVar2 | 0xff) & (*puVar5 ^ *(ushort *)(param_1 + 0x114)) ^
                  *(ushort *)(param_1 + 0x114);
        puVar5 = puVar6;
      } while (puVar4 + uVar7 != puVar6);
    }
  }
  if (((iVar3 != 0) && (*(char *)(param_1 + 0xdc) != '\x01')) ||
     ((_DAT_c083a4c4 != 0 && (*(char *)(param_1 + 0x1f8) != '\0')))) {
    do_update_region(param_1,*(undefined4 *)(param_1 + 0xbc),*(uint *)(param_1 + 0xd8) >> 1);
  }
  set_cursor(param_1);
  cVar9 = param_2 < 0;
  cVar11 = '\x01';
  cVar12 = '\0';
  cVar10 = '\0';
  if (param_2 == 0) {
    return;
  }
LAB_c0560490:
  disableIRQinterrupts();
  uVar7 = DAT_c081dc30 | 1;
  iVar3 = DAT_c081dc30 << 0x1f;
  DAT_c081dc30 = uVar7;
  if (-1 < iVar3) {
    __tasklet_schedule(&DAT_c081dc2c,uVar7,
                       (uint)(byte)(cVar9 << 4 | cVar10 << 3 | cVar11 << 2 | cVar12 << 1 | in_Q) <<
                       0x1b);
  }
  compute_shiftstate();
  auStack_28[1] = 0;
  auStack_28[0] = param_1;
  atomic_notifier_call_chain(0xc0848c24,4,auStack_28);
  return;
}
