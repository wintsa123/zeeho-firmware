// 功能：复制 to_user_policy。
// 名称：copy_to_user_policy
// 地址：0xc06922e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void copy_to_user_policy(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  __memzero(param_2,0xa8,param_3,param_4,param_4);
  puVar6 = param_2;
  puVar5 = (undefined4 *)(param_1 + 0x44);
  do {
    puVar4 = puVar5;
    puVar3 = puVar6;
    puVar5 = puVar4 + 4;
    uVar9 = puVar4[1];
    uVar8 = puVar4[2];
    uVar7 = puVar4[3];
    *puVar3 = *puVar4;
    puVar3[1] = uVar9;
    puVar3[2] = uVar8;
    puVar3[3] = uVar7;
    puVar6 = puVar3 + 4;
  } while (puVar5 != (undefined4 *)(param_1 + 0x74));
  uVar7 = puVar4[5];
  puVar3[4] = *puVar5;
  puVar3[5] = uVar7;
  puVar6 = param_2 + 0xe;
  puVar5 = (undefined4 *)(param_1 + 0x80);
  do {
    puVar3 = puVar5;
    puVar5 = puVar3 + 4;
    uVar9 = puVar3[1];
    uVar7 = puVar3[2];
    uVar8 = puVar3[3];
    *puVar6 = *puVar3;
    puVar6[1] = uVar9;
    puVar6[2] = uVar7;
    puVar6[3] = uVar8;
    puVar6 = puVar6 + 4;
  } while (puVar5 != (undefined4 *)(param_1 + 0xc0));
  uVar7 = puVar3[5];
  uVar8 = puVar3[6];
  uVar9 = puVar3[7];
  param_2[0x1e] = *puVar5;
  param_2[0x1f] = uVar7;
  param_2[0x20] = uVar8;
  param_2[0x21] = uVar9;
  uVar7 = puVar3[9];
  uVar8 = puVar3[10];
  uVar9 = puVar3[0xb];
  param_2[0x22] = puVar3[8];
  param_2[0x23] = uVar7;
  param_2[0x24] = uVar8;
  param_2[0x25] = uVar9;
  param_2[0x26] = *(undefined4 *)(param_1 + 0x34);
  param_2[0x27] = *(undefined4 *)(param_1 + 0x38);
  uVar2 = *(undefined2 *)(param_1 + 0x118);
  *(char *)(param_2 + 0x28) = (char)param_3;
  *(undefined2 *)(param_2 + 10) = uVar2;
  *(undefined1 *)((int)param_2 + 0xa1) = *(undefined1 *)(param_1 + 0x115);
  uVar1 = *(undefined1 *)(param_1 + 0x116);
  *(undefined1 *)((int)param_2 + 0xa3) = 0;
  *(undefined1 *)((int)param_2 + 0xa2) = uVar1;
  return;
}
