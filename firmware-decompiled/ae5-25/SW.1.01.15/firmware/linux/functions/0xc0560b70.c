// 功能：绑定 console 驱动到指定 VC：尝试模块引用，保存当前屏幕、初始化显示、设置原点、刷新属性并重绘，按需切换显示模式。
// 名称：do_bind_con_driver
// 地址：0xc0560b70
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0560dc4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 do_bind_con_driver(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  int iStack_40;
  int iStack_34;
  int iStack_2c;

  uVar15 = *param_1;
  iVar3 = try_module_get(uVar15);
  if (iVar3 == 0) {
    return 0xffffffed;
  }
  iVar3 = is_console_locked();
  if (_DAT_c083a4c4 == 0 && iVar3 == 0) {
    warn_slowpath_null("drivers/tty/vt/vt.c",0xc3a);
  }
  puVar11 = (undefined4 *)&DAT_c0848c30;
  iVar3 = 0;
  while (puVar7 = (undefined4 *)*puVar11, puVar11 = puVar11 + 7, puVar7 != param_1) {
    iVar3 = iVar3 + 1;
    if (iVar3 == 0x10) goto code_r0xc0560bb6;
  }
  iVar16 = iVar3 * 0x1c;
  uVar8 = *(undefined4 *)(&DAT_c0848c34 + iVar16);
  if (-1 < *(int *)(&DAT_c0848c48 + iVar16) << 0x1e) {
    (*(code *)param_1[1])();
    *(uint *)(&DAT_c0848c48 + iVar16) = *(uint *)(&DAT_c0848c48 + iVar16) | 2;
  }
  iStack_2c = param_2;
  iStack_40 = param_3;
  if (param_4 == 0) {
    if (param_2 < *(int *)(&DAT_c0848c40 + iVar3 * 0x1c)) {
      iStack_2c = *(int *)(&DAT_c0848c40 + iVar3 * 0x1c);
    }
    if (*(int *)(&DAT_c0848c44 + iVar3 * 0x1c) <= param_3) {
      iStack_40 = *(int *)(&DAT_c0848c44 + iVar3 * 0x1c);
    }
    if (iStack_40 < iStack_2c) {
      iVar3 = -1;
      iStack_34 = -1;
      printk(&DAT_c0764e8c);
      goto LAB_c0560d74;
    }
  }
  else {
    if (_DAT_c0848c28 != (undefined4 *)0x0) {
      module_put(*_DAT_c0848c28);
    }
    __module_get(uVar15);
    if (param_2 < *(int *)(&DAT_c0848c40 + iVar3 * 0x1c)) {
      iStack_2c = *(int *)(&DAT_c0848c40 + iVar3 * 0x1c);
    }
    if (*(int *)(&DAT_c0848c44 + iVar3 * 0x1c) <= param_3) {
      iStack_40 = *(int *)(&DAT_c0848c44 + iVar3 * 0x1c);
    }
    _DAT_c0848c28 = param_1;
    if (iStack_40 < iStack_2c) {
      printk(&DAT_c0764e8c);
      goto LAB_c0560df4;
    }
  }
  iStack_34 = -1;
  iVar3 = -1;
  piVar13 = (int *)(&DAT_c0848624 + iStack_2c * 4);
  iVar16 = iStack_2c;
  do {
    iVar14 = *(int *)(&DAT_c0848738 + iVar16 * 0x14);
    if ((undefined4 *)*piVar13 != (undefined4 *)0x0) {
      module_put(*(undefined4 *)*piVar13);
    }
    __module_get(uVar15);
    *piVar13 = (int)param_1;
    if ((iVar14 != 0) && (iVar9 = *(int *)(iVar14 + 0xd0), iVar9 != 0)) {
      if (iVar14 == **(int **)(iVar14 + 0x1ec)) {
        save_screen(iVar14);
        iVar9 = *(int *)(iVar14 + 0xd0);
        iStack_34 = iVar16;
      }
      bVar1 = *(byte *)(iVar14 + 0x17a);
      (**(code **)(iVar9 + 0xc))(iVar14);
      *(undefined4 *)(iVar14 + 0xbc) = *(undefined4 *)(iVar14 + 0xd4);
      visual_init(iVar14,iVar16,0);
      set_origin(iVar14);
      update_attr(iVar14);
      if (bVar1 >> 7 != *(byte *)(iVar14 + 0x17a) >> 7) {
        uVar2 = *(ushort *)(iVar14 + 0x100);
        puVar4 = *(ushort **)(iVar14 + 0xbc);
        uVar10 = *(uint *)(iVar14 + 0xd8) >> 1;
        if (uVar10 != 0) {
          puVar5 = puVar4;
          do {
            puVar6 = puVar5 + 1;
            *puVar5 = (uVar2 | 0xff) & (*puVar5 ^ *(ushort *)(iVar14 + 0x114)) ^
                      *(ushort *)(iVar14 + 0x114);
            puVar5 = puVar6;
          } while (puVar6 != puVar4 + uVar10);
        }
      }
      iVar3 = iVar16;
    }
    iVar16 = iVar16 + 1;
    piVar13 = piVar13 + 1;
  } while (iVar16 <= iStack_40);
  printk(&DAT_c0764e8c);
  if (param_4 == 0) {
LAB_c0560d74:
    printk(&DAT_c0764ea4,iStack_2c + 1,iStack_40 + 1);
  }
  if (iVar3 < 0) {
LAB_c0560df4:
    uVar12 = 0;
    printk(&DAT_c0764ecc,uVar8);
    goto LAB_c0560bba;
  }
  iVar3 = *(int *)(&DAT_c0848738 + iVar3 * 0x14);
  printk(&DAT_c0764eb8,(int)*(char *)(iVar3 + 0x17a) >> 0x20 & 0xc0764e64,uVar8,
         *(undefined4 *)(iVar3 + 0xac),*(undefined4 *)(iVar3 + 0xb0));
  if (iStack_34 < 0) {
    uVar12 = 0;
  }
  else {
    uVar12 = 0;
    redraw_screen(*(undefined4 *)(&DAT_c0848738 + iStack_34 * 0x14));
  }
LAB_c0560bba:
  module_put(uVar15);
  return uVar12;
code_r0xc0560bb6:
  uVar12 = 0xffffffed;
  goto LAB_c0560bba;
}
