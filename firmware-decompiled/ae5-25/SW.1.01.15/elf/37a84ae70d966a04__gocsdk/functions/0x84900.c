// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xc0 处的操作。
// 名称：FUN_00084900
// 地址：0x84900
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00084900(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;

  puVar1 = param_1 + 0x90;
  puVar2 = param_1 + 0xa8;
  puVar4 = param_1 + 0x50;
  puVar5 = param_1 + 0x20;
  do {
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar6 = puVar4 + 2;
    *puVar4 = 0;
    puVar4[1] = 0;
    *puVar1 = 0;
    *puVar2 = 0;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    puVar4 = puVar6;
    puVar5 = puVar5 + 2;
  } while (puVar6 != param_1 + 0x80);
  iVar3 = 4;
  puVar1 = param_1 + 0x8c;
  puVar2 = param_1 + 0x80;
  puVar4 = param_1 + 0x18;
  puVar5 = param_1 + 0x10;
  puVar6 = param_1 + 8;
  puVar7 = param_1;
  puVar8 = param_1 + 0x88;
  puVar9 = param_1 + 0x84;
  do {
    iVar3 = iVar3 + -1;
    *puVar7 = 0;
    puVar7[1] = 0;
    *puVar6 = 0;
    puVar6[1] = 0;
    *puVar5 = 0;
    puVar5[1] = 0;
    *puVar4 = 0;
    puVar4[1] = 0;
    *puVar2 = 0;
    *puVar9 = 0;
    *puVar8 = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 2;
    puVar5 = puVar5 + 2;
    puVar6 = puVar6 + 2;
    puVar7 = puVar7 + 2;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  } while (iVar3 != 0);
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xc2) = 0;
  param_1[0xc4] = 0;
  param_1[0xc5] = 0;
  return;
}
