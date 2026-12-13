// 功能：功能未能确认；可见对 __get_user_2、__get_user_4 的调用。
// 名称：do_undefinstr
// 地址：0xc040900c
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_undefinstr(int param_1)

{
  int iVar1;
  ushort extraout_r2;
  uint extraout_r2_00;
  code *pcVar2;
  uint extraout_r2_01;
  uint uVar3;
  undefined4 *puVar4;
  uint extraout_r3;
  uint *puVar5;
  undefined4 auStack_a8 [3];
  uint uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  uint *puStack_8c;

  puVar5 = *(uint **)(param_1 + 0x3c);
  uVar3 = *(uint *)(param_1 + 0x40);
  if ((uVar3 & 0x1f) == 0x13) {
    if ((int)(uVar3 << 0x1a) < 0) {
      uVar3 = (uint)(ushort)*puVar5;
      if (0xe7ff < uVar3) {
        uVar3 = CONCAT22((ushort)*puVar5,*(ushort *)((int)puVar5 + 2));
      }
    }
    else {
      uVar3 = *puVar5;
    }
  }
  else if ((int)(uVar3 << 0x1a) < 0) {
    iVar1 = __get_user_2(puVar5,*(int *)(((uint)auStack_a8 & 0xffffe000) + 8) + -1);
    if (iVar1 != 0) goto LAB_c040907e;
    uVar3 = extraout_r2_01 & 0xffff;
    if (0xe7ff < uVar3) {
      iVar1 = __get_user_2((ushort *)((int)puVar5 + 2),
                           *(int *)((extraout_r3 & (uint)auStack_a8) + 8) + -1);
      if (iVar1 != 0) goto LAB_c040907e;
      uVar3 = (uint)extraout_r2 | extraout_r2_01 << 0x10;
    }
  }
  else {
    iVar1 = __get_user_4(puVar5,*(int *)(((uint)auStack_a8 & 0xffffe000) + 8) + -1);
    uVar3 = extraout_r2_00;
    if (iVar1 != 0) goto LAB_c040907e;
  }
  disableIRQinterrupts();
  if ((undefined4 **)DAT_c0804fd8 != &DAT_c0804fd8) {
    pcVar2 = (code *)0x0;
    puVar4 = DAT_c0804fd8;
    do {
      if (((puVar4[2] & uVar3) == puVar4[3]) &&
         (uStack_9c = puVar4[5], (*(uint *)(param_1 + 0x40) & puVar4[4]) == uStack_9c)) {
        pcVar2 = (code *)puVar4[6];
      }
      puVar4 = (undefined4 *)*puVar4;
    } while ((undefined4 **)puVar4 != &DAT_c0804fd8);
    if ((pcVar2 != (code *)0x0) && (iVar1 = (*pcVar2)(param_1), iVar1 == 0)) {
      return;
    }
  }
LAB_c040907e:
  auStack_a8[0] = 6;
  uStack_94 = 0;
  uStack_90 = 0x30001;
  uStack_98 = 4;
  puStack_8c = puVar5;
  arm_notify_die("Oops - undefined instruction",param_1,&uStack_98);
  return;
}
