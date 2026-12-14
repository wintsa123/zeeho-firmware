// 功能：调整虚拟控制台尺寸：检查 console 锁，重新分配屏幕缓冲，更新行列与属性，清选区、重绘并通知 tty resize 和 VT_EVENT_RESIZE。
// 名称：vc_do_resize
// 地址：0xc0560820
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int vc_do_resize(int param_1,int param_2,uint param_3,uint param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined2 *puVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  uint uVar10;
  uint uVar11;
  code *pcVar12;
  undefined2 *puVar13;
  uint uVar14;
  undefined2 *puVar15;
  undefined4 uVar16;
  uint uVar17;
  undefined2 *puVar18;
  uint uStack_4c;
  int iStack_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;

  iVar2 = is_console_locked();
  if (_DAT_c083a4c4 == 0 && iVar2 == 0) {
    warn_slowpath_null("drivers/tty/vt/vt.c",0x356);
  }
  if (param_2 == 0) {
    return -6;
  }
  uVar16 = *(undefined4 *)(param_2 + 0x1dc);
  *(undefined4 *)(param_2 + 0x1dc) = 0;
  if (0x7fff < param_4 || 0x7fff < param_3) {
    return -0x16;
  }
  if (param_3 == 0) {
    param_3 = *(uint *)(param_2 + 0xac);
    if (param_4 == 0) {
      return 0;
    }
    uVar10 = param_3 * 2;
    uStack_4c = param_4 * uVar10;
  }
  else {
    if (param_4 == 0) {
      param_4 = *(uint *)(param_2 + 0xb0);
      uVar10 = param_3 * 2;
      uStack_4c = uVar10 * param_4;
      if (param_3 == *(uint *)(param_2 + 0xac)) {
        return 0;
      }
      goto LAB_c0560898;
    }
    uVar10 = param_3 * 2;
    uStack_4c = uVar10 * param_4;
    if (*(uint *)(param_2 + 0xac) != param_3) goto LAB_c0560898;
  }
  if (*(uint *)(param_2 + 0xb0) == param_4) {
    return 0;
  }
LAB_c0560898:
  if (0x400000 < uStack_4c) {
    return -0x16;
  }
  puVar3 = (undefined2 *)__kmalloc(uStack_4c,0x24280c0);
  if (puVar3 == (undefined2 *)0x0) {
    return -0xc;
  }
  if (_DAT_c0848324 == param_2) {
    clear_selection();
  }
  uVar14 = *(uint *)(param_2 + 0xb0);
  uVar11 = *(uint *)(param_2 + 0xb4);
  if (((*(char *)(param_2 + 0xdc) != '\x01') &&
      (pcVar12 = *(code **)(*(int *)(param_2 + 0xd0) + 0x3c), pcVar12 != (code *)0x0)) &&
     (iVar2 = (*pcVar12)(param_2,param_3,param_4,uVar16), iVar2 != 0)) {
    kfree(puVar3);
    return iVar2;
  }
  uVar6 = *(uint *)(param_2 + 0xf0);
  uVar4 = uVar11;
  if (uVar10 <= uVar11) {
    uVar4 = uVar10;
  }
  uVar17 = uVar10 - uVar4;
  *(uint *)(param_2 + 0xac) = param_3;
  puVar13 = *(undefined2 **)(param_2 + 0xbc);
  *(uint *)(param_2 + 0xb0) = param_4;
  *(uint *)(param_2 + 0xb4) = uVar10;
  *(uint *)(param_2 + 0xd8) = uStack_4c;
  if (param_4 < uVar6) {
    if (uVar14 - uVar6 < param_4) {
      iVar2 = uVar14 - param_4;
    }
    else {
      iVar2 = uVar6 - (param_4 >> 1);
    }
    puVar13 = (undefined2 *)(uVar11 * iVar2 + (int)puVar13);
  }
  if (param_4 <= uVar14) {
    uVar14 = param_4;
  }
  update_attr(param_2);
  puVar15 = (undefined2 *)(uVar11 * uVar14 + (int)puVar13);
  puVar9 = puVar3;
  if (puVar13 < puVar15) {
    puVar8 = (undefined2 *)((uVar4 & 0xfffffffe) + (int)puVar13);
    puVar18 = (undefined2 *)((uVar17 & 0xfffffffe) + uVar4 + (int)puVar3);
    iVar2 = (int)puVar3 - (int)puVar13;
    do {
      puVar7 = puVar13;
      if (uVar4 >> 1 != 0) {
        do {
          uVar1 = *puVar7;
          puVar5 = (undefined2 *)((int)puVar7 + iVar2);
          puVar7 = puVar7 + 1;
          *puVar5 = uVar1;
        } while (puVar7 != puVar8);
      }
      if (uVar17 != 0) {
        uVar1 = *(undefined2 *)(param_2 + 0x114);
        puVar7 = (undefined2 *)(uVar4 + (int)puVar9);
        if (uVar17 >> 1 != 0) {
          do {
            puVar5 = puVar7 + 1;
            *puVar7 = uVar1;
            puVar7 = puVar5;
          } while (puVar5 != puVar18);
        }
      }
      puVar13 = (undefined2 *)((int)puVar13 + uVar11);
      puVar9 = (undefined2 *)((int)puVar9 + uVar10);
      puVar18 = (undefined2 *)((int)puVar18 + uVar10);
      iVar2 = iVar2 + (uVar10 - uVar11);
      puVar8 = (undefined2 *)((int)puVar8 + uVar11);
    } while (puVar13 < puVar15);
  }
  if (puVar9 < (undefined2 *)((int)puVar3 + uStack_4c)) {
    uVar1 = *(undefined2 *)(param_2 + 0x114);
    uVar10 = (uint)((int)((int)puVar3 + uStack_4c) - (int)puVar9) >> 1;
    if (uVar10 != 0) {
      puVar13 = puVar9;
      do {
        puVar15 = puVar13 + 1;
        *puVar13 = uVar1;
        puVar13 = puVar15;
      } while (puVar9 + uVar10 != puVar15);
    }
  }
  kfree(*(undefined4 *)(param_2 + 0xd4));
  *(undefined2 **)(param_2 + 0xd4) = puVar3;
  *(uint *)(param_2 + 0xd8) = uStack_4c;
  set_origin(param_2);
  *(undefined4 *)(param_2 + 200) = 0;
  *(undefined4 *)(param_2 + 0xcc) = *(undefined4 *)(param_2 + 0xb0);
  gotoxy(param_2,*(undefined4 *)(param_2 + 0xec),*(undefined4 *)(param_2 + 0xf0));
  uVar10 = (uint)*(byte *)(param_2 + 0x179);
  *(uint *)(param_2 + 0x178) =
       (*(byte *)(param_2 + 0x178) & 1) << 1 | ((uVar10 & 7) >> 1) << 0xf |
       ((uVar10 & 0xf) >> 3) << 0x11 | ((uVar10 & 0x1f) >> 4) << 0x12 |
       ((uVar10 & 0x3f) >> 5) << 0x13 | ((uVar10 & 0x7f) >> 6) << 0x14 |
       *(uint *)(param_2 + 0x178) & 0xffe07ffd;
  *(undefined4 *)(param_2 + 0xf4) = *(undefined4 *)(param_2 + 0xec);
  *(undefined4 *)(param_2 + 0xf8) = *(undefined4 *)(param_2 + 0xf0);
  *(undefined1 *)(param_2 + 0xe0) = *(undefined1 *)(param_2 + 0xdf);
  *(undefined2 *)(param_2 + 0x1da) = *(undefined2 *)(param_2 + 0x1d8);
  if (param_1 != 0) {
    __memzero(&iStack_30,8);
    iStack_30 = CONCAT22((short)*(undefined4 *)(param_2 + 0xac),
                         (short)*(undefined4 *)(param_2 + 0xb0));
    _uStack_2c = CONCAT22((short)*(undefined4 *)(param_2 + 0xb8),uStack_2c);
    tty_do_resize(param_1,&iStack_30);
  }
  if (param_2 == **(int **)(param_2 + 0x1ec)) {
    redraw_screen(param_2,0);
  }
  vt_event_post(8,*(undefined2 *)(param_2 + 0xa8));
  _uStack_2c = 0;
  iStack_30 = param_2;
  atomic_notifier_call_chain(0xc0848c24,4,&iStack_30);
  return 0;
}
