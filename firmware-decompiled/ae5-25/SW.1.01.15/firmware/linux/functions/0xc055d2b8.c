// 功能：键盘事件主处理：把 input keycode 经 keycode 表映射为键值，维护按下位图与修饰状态，分发普通字符、功能键、小键盘、死键、控制台切换及 ratelimit 日志输出。
// 名称：kbd_event
// 地址：0xc055d2b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kbd_event(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  ushort uVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  byte extraout_r2;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte *extraout_r3;
  uint uVar9;
  int iVar10;
  char cVar11;
  char cVar12;
  bool bVar13;
  bool bVar14;
  char cVar15;
  char cVar16;
  byte in_Q;
  int iStack_3c;
  int iStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;

  cVar15 = 0x2ff < param_3;
  cVar16 = SBORROW4(param_3,0x300);
  cVar11 = (int)(param_3 - 0x300) < 0;
  cVar12 = param_3 == 0x300;
  bVar14 = !(bool)cVar15 && param_2 == 1;
  if ((bool)cVar15 || param_2 != 1) goto LAB_c055d2dc;
  uStack_34 = 0;
  uStack_30 = 0;
  iVar7 = *(int *)(&DAT_c0848738 + _DAT_c084861c * 0x14);
  iVar10 = *(int *)(iVar7 + 0x4c);
  if ((iVar10 != 0) && (*(int *)(iVar10 + 0x168) == 0)) {
    *(int *)(iVar10 + 0x168) = iVar7;
  }
  iVar6 = (uint)*(ushort *)(iVar7 + 0xa8) * 5;
  DAT_c081dc24 = &DAT_c084833c + iVar6;
  DAT_c084848c = param_4 == 2;
  iStack_3c = iVar7;
  iStack_38 = param_4;
  uStack_2c = param_3;
  if (((&DAT_c084833f)[iVar6] & 0x70) == 0x20) {
    if (param_4 == 0) {
      uVar3 = 0x80;
    }
    else {
      uVar3 = 0;
    }
    if (param_3 < 0x80) {
      put_queue(iVar7,uVar3 | param_3);
      if ((DAT_c081dc24[3] & 0x70) == 0x10) goto LAB_c055d4e4;
    }
    else if (param_3 < 0x100) {
      iVar6 = __printk_ratelimit("kbd_keycode");
      if (iVar6 != 0) {
        printk(&DAT_c0764d44,param_3);
      }
      if ((DAT_c081dc24[3] & 0x70) == 0x10) goto LAB_c055d536;
    }
  }
  else if (((&DAT_c084833f)[iVar6] & 0x70) == 0x10) {
    if (param_3 < 0x80) {
LAB_c055d4e4:
      uVar3 = param_3;
      if (param_4 == 0) {
        uVar3 = param_3 | 0x80;
      }
      put_queue(iVar7,uVar3);
    }
    else {
LAB_c055d536:
      if (param_4 == 0) {
        uVar4 = 0x80;
      }
      else {
        uVar4 = 0;
      }
      put_queue(iVar7,uVar4);
      put_queue(iVar7,param_3 >> 7 | 0x80);
      put_queue(iVar7,param_3 | 0x80);
    }
  }
  else {
    bVar14 = false;
  }
  if (param_4 == 0) {
    _clear_bit(param_3,0xc08484a0);
  }
  else {
    _set_bit();
  }
  if (DAT_c084848c != '\0') {
    cVar16 = '\0';
    cVar15 = (DAT_c081dc24[4] & 8) != 0;
    iVar6 = (uint)DAT_c081dc24[4] << 0x1d;
    cVar11 = iVar6 < 0;
    cVar12 = iVar6 == 0;
    if (!(bool)cVar11) goto LAB_c055d2dc;
    if ((iVar10 != 0) && (-1 < *(int *)(iVar10 + 0x7c) << 0x1c)) {
      iVar10 = tty_chars_in_buffer(iVar10);
      cVar11 = iVar10 < 0;
      cVar12 = iVar10 == 0;
      cVar15 = '\x01';
      cVar16 = '\0';
      if (!(bool)cVar12) goto LAB_c055d2dc;
    }
  }
  uVar9 = (DAT_c081dc24[1] | _DAT_c0848490) ^ (uint)*DAT_c081dc24;
  iVar10 = (&DAT_c081f990)[uVar9];
  uStack_30 = (DAT_c081dc24[2] & 0x1f) >> 1;
  uStack_34 = uVar9;
  uVar3 = atomic_notifier_call_chain(0xc0848478,1,&iStack_3c);
  bVar13 = iVar10 == 0;
  cVar16 = !bVar13 && SBORROW4(uVar3,0x8001);
  cVar15 = bVar13 || 0x8000 < uVar3;
  if (bVar13 || uVar3 == 0x8001) {
    atomic_notifier_call_chain(0xc0848478,2,&iStack_3c);
    do_compute_shiftstate();
    cVar12 = '\x01';
    cVar11 = '\0';
    DAT_c081dc24[1] = 0;
  }
  else {
    if (param_3 < 0x100) {
      uVar1 = *(ushort *)(iVar10 + param_3 * 2);
      uVar8 = (uint)uVar1;
      if (uVar8 < 0xf000) {
        uStack_2c = uVar8;
        uVar3 = atomic_notifier_call_chain(0xc0848478,3,&iStack_3c);
        cVar15 = 0x8000 < uVar3;
        cVar16 = SBORROW4(uVar3,0x8001);
        cVar11 = (int)(uVar3 - 0x8001) < 0;
        cVar12 = uVar3 == 0x8001;
        if (!(bool)cVar12) {
          bVar14 = (bool)(bVar14 ^ 1);
          if (param_4 == 0) {
            bVar14 = false;
          }
          cVar11 = '\0';
          cVar12 = !bVar14;
          cVar15 = '\x01';
          cVar16 = '\0';
          if (!(bool)cVar12) {
            to_utf8(iVar7,uVar8);
          }
        }
        goto LAB_c055d2dc;
      }
      bVar5 = (char)(uVar1 >> 8) + 0x10;
      if (bVar5 == 0xb) {
        if ((int)((uint)DAT_c081dc24[2] << 0x1c) < 0) {
          uVar3 = 0;
          if ((&DAT_c081f990)[uVar9 ^ 1] != 0) {
            uVar8 = (uint)*(ushort *)((&DAT_c081f990)[uVar9 ^ 1] + param_3 * 2);
            uVar3 = 0;
          }
        }
        else {
          uVar3 = (DAT_c081dc24[2] & 0xf) >> 3;
        }
      }
      else {
        uVar3 = (uint)bVar5;
      }
    }
    else {
      uVar3 = param_3 - 0x1f1;
      cVar15 = 6 < uVar3;
      cVar16 = SBORROW4(uVar3,7);
      cVar11 = (int)(param_3 - 0x1f8) < 0;
      cVar12 = uVar3 == 7;
      if (7 < uVar3) goto LAB_c055d2dc;
      uVar3 = 0xe;
      uVar8 = (param_3 - 0x1f0 ^ 0xfe00) & 0xffff;
    }
    uStack_2c = uVar8;
    uVar9 = atomic_notifier_call_chain(0xc0848478,4,&iStack_3c);
    cVar15 = 0x8000 < uVar9;
    cVar16 = SBORROW4(uVar9,0x8001);
    cVar11 = (int)(uVar9 - 0x8001) < 0;
    cVar12 = uVar9 == 0x8001;
    if (!(bool)cVar12) {
      if ((bVar14) || ((DAT_c081dc24[3] & 0x70) == 0x40)) {
        cVar15 = 1 < uVar3;
        cVar16 = SBORROW4(uVar3,2);
        iVar10 = uVar3 - 2;
        bVar14 = uVar3 == 2;
        if (!bVar14) {
          cVar15 = 6 < uVar3;
          cVar16 = SBORROW4(uVar3,7);
          iVar10 = uVar3 - 7;
        }
        cVar12 = bVar14 || uVar3 == 7;
        cVar11 = iVar10 < 0;
        if (!bVar14 && uVar3 != 7) goto LAB_c055d2dc;
      }
      (*(code *)(&PTR_k_self_1_c06ed290)[uVar3])(iVar7,uVar8 & 0xff,param_4 == 0);
      uStack_30 = (DAT_c081dc24[2] & 0x1f) >> 1;
      atomic_notifier_call_chain(0xc0848478,5,&iStack_3c);
      cVar15 = 0xb < uVar3;
      cVar16 = SBORROW4(uVar3,0xc);
      cVar11 = (int)(uVar3 - 0xc) < 0;
      cVar12 = uVar3 == 0xc;
      bVar5 = extraout_r2;
      pbVar2 = extraout_r3;
      if (!(bool)cVar12) {
        bVar5 = 0;
        pbVar2 = DAT_c081dc24;
      }
      if (!(bool)cVar12) {
        pbVar2[1] = bVar5;
      }
    }
  }
LAB_c055d2dc:
  disableIRQinterrupts();
  uVar3 = DAT_c081dc30 | 1;
  iVar7 = DAT_c081dc30 << 0x1f;
  DAT_c081dc30 = uVar3;
  if (-1 < iVar7) {
    __tasklet_schedule(&DAT_c081dc2c,uVar3,
                       (uint)(byte)(cVar11 << 4 | cVar12 << 3 | cVar15 << 2 | cVar16 << 1 | in_Q) <<
                       0x1b);
  }
  _DAT_c0848e60 = 1;
  schedule_console_callback();
  return;
}
