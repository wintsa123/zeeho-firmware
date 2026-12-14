// 功能：设置 tty termios：持 termios 写锁保存旧值并写入新 termios，调用驱动 set_termios 与线路规程 set_termios 回调，随后唤醒/释放
// 名称：tty_set_termios
// 地址：0xc0556dc0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tty_set_termios(int param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  code *pcVar11;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if (*(int *)(*(int *)(param_1 + 0xc) + 0x28) == 0x10004) {
    warn_slowpath_null("drivers/tty/tty_ioctl.c",0x21c);
  }
  down_write(param_1 + 0x58);
  uStack_44 = *(uint *)(param_1 + 0x70);
  uStack_40 = *(uint *)(param_1 + 0x74);
  uStack_3c = *(uint *)(param_1 + 0x78);
  uStack_38 = *(uint *)(param_1 + 0x7c);
  uVar3 = *(undefined4 *)(param_1 + 0x80);
  uStack_30 = *(undefined4 *)(param_1 + 0x84);
  uStack_2c = *(undefined4 *)(param_1 + 0x88);
  uStack_28 = *(undefined4 *)(param_1 + 0x8c);
  uStack_20 = *(undefined4 *)(param_1 + 0x94);
  uStack_1c = *(undefined4 *)(param_1 + 0x98);
  uStack_24 = *(undefined4 *)(param_1 + 0x90);
  uVar5 = param_2[1];
  uVar7 = param_2[2];
  uVar9 = param_2[3];
  *(undefined4 *)(param_1 + 0x70) = *param_2;
  *(undefined4 *)(param_1 + 0x74) = uVar5;
  *(undefined4 *)(param_1 + 0x78) = uVar7;
  *(undefined4 *)(param_1 + 0x7c) = uVar9;
  uVar5 = param_2[5];
  uVar7 = param_2[6];
  uVar9 = param_2[7];
  *(undefined4 *)(param_1 + 0x80) = param_2[4];
  *(undefined4 *)(param_1 + 0x84) = uVar5;
  *(undefined4 *)(param_1 + 0x88) = uVar7;
  *(undefined4 *)(param_1 + 0x8c) = uVar9;
  uVar5 = param_2[9];
  uVar7 = param_2[10];
  *(undefined4 *)(param_1 + 0x90) = param_2[8];
  *(undefined4 *)(param_1 + 0x94) = uVar5;
  *(undefined4 *)(param_1 + 0x98) = uVar7;
  *(uint *)(param_1 + 0x74) =
       (*(uint *)(param_1 + 0x74) ^ uStack_40) & *(uint *)(param_1 + 0xa0) ^
       *(uint *)(param_1 + 0x74);
  uVar8 = *(uint *)(param_1 + 0xa4) & (*(uint *)(param_1 + 0x78) ^ uStack_3c) ^
          *(uint *)(param_1 + 0x78);
  auStack_34[0] = (undefined1)uVar3;
  *(uint *)(param_1 + 0x70) =
       (uStack_44 ^ *(uint *)(param_1 + 0x70)) & *(uint *)(param_1 + 0x9c) ^
       *(uint *)(param_1 + 0x70);
  *(uint *)(param_1 + 0x78) = uVar8;
  *(uint *)(param_1 + 0x7c) =
       (uStack_38 ^ *(uint *)(param_1 + 0x7c)) & *(uint *)(param_1 + 0xa8) ^
       *(uint *)(param_1 + 0x7c);
  if (*(char *)(param_1 + 0xac) == '\0') {
    auStack_34[0] = *(undefined1 *)(param_1 + 0x80);
  }
  puVar6 = (undefined4 *)(auStack_34 + 1);
  puVar10 = (undefined1 *)(param_1 + 0x80);
  *puVar10 = auStack_34[0];
  do {
    while (puVar10[0x2d] == '\0') {
      puVar1 = puVar10 + 1;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar10 = puVar10 + 1;
      *puVar10 = *puVar1;
      if (puVar6 == &uStack_20) goto LAB_c0556ea2;
    }
    uVar2 = *(undefined1 *)puVar6;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
    puVar10 = puVar10 + 1;
    *puVar10 = uVar2;
  } while (puVar6 != &uStack_20);
LAB_c0556ea2:
  pcVar11 = *(code **)(*(int *)(param_1 + 0x10) + 0x38);
  auStack_34 = (undefined1  [4])uVar3;
  if (pcVar11 == (code *)0x0) {
    *(uint *)(param_1 + 0x78) = uVar8 & 0xc80 | uStack_3c & 0xfffff37f;
    *(undefined4 *)(param_1 + 0x94) = uStack_20;
    *(undefined4 *)(param_1 + 0x98) = uStack_1c;
  }
  else {
    (*pcVar11)(param_1,&uStack_44);
  }
  piVar4 = (int *)tty_ldisc_ref(param_1);
  if (piVar4 != (int *)0x0) {
    if (*(code **)(*piVar4 + 0x2c) != (code *)0x0) {
      (**(code **)(*piVar4 + 0x2c))(param_1,&uStack_44);
    }
    tty_ldisc_deref(piVar4);
  }
  up_write(param_1 + 0x58);
  return 0;
}
