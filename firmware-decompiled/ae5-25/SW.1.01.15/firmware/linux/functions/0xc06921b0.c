// 功能：复制 to_user_state。
// 名称：copy_to_user_state
// 地址：0xc06921b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void copy_to_user_state(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  __memzero(param_2,0xe0,param_3,param_4,param_4);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  uVar7 = *(undefined4 *)(param_1 + 0x24);
  uVar6 = *(undefined4 *)(param_1 + 0x28);
  param_2[0xe] = *(undefined4 *)(param_1 + 0x1c);
  param_2[0xf] = uVar1;
  param_2[0x10] = uVar7;
  param_2[0x11] = uVar6;
  uVar1 = *(undefined4 *)(param_1 + 0x30);
  param_2[0x12] = *(undefined4 *)(param_1 + 0x2c);
  param_2[0x13] = uVar1;
  puVar2 = param_2;
  puVar5 = (undefined4 *)(param_1 + 0x34);
  do {
    puVar4 = puVar5;
    puVar3 = puVar2;
    puVar5 = puVar4 + 4;
    uVar7 = puVar4[1];
    uVar1 = puVar4[2];
    uVar6 = puVar4[3];
    *puVar3 = *puVar4;
    puVar3[1] = uVar7;
    puVar3[2] = uVar1;
    puVar3[3] = uVar6;
    puVar2 = puVar3 + 4;
  } while (puVar5 != (undefined4 *)(param_1 + 100));
  uVar1 = puVar4[5];
  puVar3[4] = *puVar5;
  puVar3[5] = uVar1;
  puVar2 = (undefined4 *)(param_1 + 0xb8);
  puVar5 = param_2 + 0x18;
  do {
    puVar3 = puVar2 + 4;
    uVar7 = puVar2[1];
    uVar1 = puVar2[2];
    uVar6 = puVar2[3];
    *puVar5 = *puVar2;
    puVar5[1] = uVar7;
    puVar5[2] = uVar1;
    puVar5[3] = uVar6;
    puVar2 = puVar3;
    puVar5 = puVar5 + 4;
  } while (puVar3 != (undefined4 *)(param_1 + 0xf8));
  uVar1 = *(undefined4 *)(param_1 + 0x174);
  uVar6 = *(undefined4 *)(param_1 + 0x178);
  uVar7 = *(undefined4 *)(param_1 + 0x17c);
  param_2[0x28] = *(undefined4 *)(param_1 + 0x170);
  param_2[0x29] = uVar1;
  param_2[0x2a] = uVar6;
  param_2[0x2b] = uVar7;
  uVar1 = *(undefined4 *)(param_1 + 0x188);
  uVar6 = *(undefined4 *)(param_1 + 0x18c);
  uVar7 = *(undefined4 *)(param_1 + 0x180);
  param_2[0x2d] = *(undefined4 *)(param_1 + 0x184);
  param_2[0x2e] = uVar1;
  param_2[0x2c] = uVar7;
  param_2[0x2f] = uVar6;
  param_2[0x30] = *(undefined4 *)(param_1 + 0x164);
  param_2[0x31] = *(undefined4 *)(param_1 + 0x168);
  param_2[0x32] = *(undefined4 *)(param_1 + 0x16c);
  uVar1 = *(undefined4 *)(param_1 + 0xa0);
  uVar6 = *(undefined4 *)(param_1 + 0xa4);
  uVar7 = *(undefined4 *)(param_1 + 0xa8);
  param_2[0x14] = *(undefined4 *)(param_1 + 0x9c);
  param_2[0x15] = uVar1;
  param_2[0x16] = uVar6;
  param_2[0x17] = uVar7;
  *(undefined1 *)((int)param_2 + 0xd6) = *(undefined1 *)(param_1 + 0x94);
  *(undefined1 *)((int)param_2 + 0xd7) = *(undefined1 *)(param_1 + 0x95);
  param_2[0x34] = *(undefined4 *)(param_1 + 0x90);
  *(undefined2 *)(param_2 + 0x35) = *(undefined2 *)(param_1 + 0x9a);
  *(undefined1 *)(param_2 + 0x36) = *(undefined1 *)(param_1 + 0x99);
  param_2[0x33] = *(undefined4 *)(param_1 + 0x88);
  return;
}
