// 功能：功能未能确认；根据当前选择项组合状态头和多组全局数据，写入回复缓冲区。涉及地址 0x200003c9。
// 名称：FUN_0803917c
// 地址：0x803917c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_0803917c(undefined1 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;

  uVar4 = DAT_200003c9;
  switch(DAT_200003c9) {
  case 1:
    *param_1 = 3;
    param_1[1] = DAT_200003c9;
    uVar3 = _DAT_20007a54;
    uVar2 = _DAT_20007a50;
    uVar1 = _DAT_20007a4c;
    *(undefined4 *)(param_1 + 2) = _DAT_20007a48;
    *(undefined4 *)(param_1 + 6) = uVar1;
    *(undefined4 *)(param_1 + 10) = uVar2;
    *(undefined4 *)(param_1 + 0xe) = uVar3;
    uVar1 = _DAT_20007a5c;
    *(undefined4 *)(param_1 + 0x12) = _DAT_20007a58;
    *(undefined4 *)(param_1 + 0x16) = uVar1;
    uVar4 = 0x1a;
    break;
  case 2:
    *param_1 = 3;
    param_1[1] = DAT_200003c9;
    uVar1 = _DAT_20007a30;
    *(undefined4 *)(param_1 + 2) = _DAT_20007a2c;
    *(undefined4 *)(param_1 + 6) = uVar1;
    *(undefined2 *)(param_1 + 10) = _DAT_20007a34;
    uVar4 = 0xc;
    break;
  case 3:
    *param_1 = 3;
    param_1[1] = DAT_200003c9;
    uVar3 = _DAT_20007a6c;
    uVar2 = _DAT_20007a68;
    uVar1 = _DAT_20007a64;
    *(undefined4 *)(param_1 + 2) = _DAT_20007a60;
    *(undefined4 *)(param_1 + 6) = uVar1;
    *(undefined4 *)(param_1 + 10) = uVar2;
    *(undefined4 *)(param_1 + 0xe) = uVar3;
    param_1[0x12] = DAT_20007a70;
    uVar4 = 0x13;
    break;
  case 4:
    *param_1 = 3;
    param_1[1] = DAT_200003c9;
    uVar3 = _DAT_20007a0c;
    uVar2 = _DAT_20007a08;
    uVar1 = _DAT_20007a04;
    *(undefined4 *)(param_1 + 2) = _DAT_20007a00;
    *(undefined4 *)(param_1 + 6) = uVar1;
    *(undefined4 *)(param_1 + 10) = uVar2;
    *(undefined4 *)(param_1 + 0xe) = uVar3;
    *(undefined4 *)(param_1 + 0x12) = _DAT_20007a10;
    uVar4 = 0x16;
    break;
  default:
    uVar4 = 0;
    break;
  case 6:
    *param_1 = 3;
    param_1[1] = DAT_200003c9;
    uVar3 = _DAT_200079f4;
    uVar2 = _DAT_200079f0;
    uVar1 = _DAT_200079ec;
    *(undefined4 *)(param_1 + 2) = _DAT_200079e8;
    *(undefined4 *)(param_1 + 6) = uVar1;
    *(undefined4 *)(param_1 + 10) = uVar2;
    *(undefined4 *)(param_1 + 0xe) = uVar3;
    uVar4 = 0x12;
    break;
  case 7:
    *param_1 = 3;
    param_1[1] = DAT_200003c9;
    uVar1 = _DAT_20007a18;
    *(undefined4 *)(param_1 + 2) = _DAT_20007a14;
    *(undefined4 *)(param_1 + 6) = uVar1;
    *(undefined2 *)(param_1 + 10) = _DAT_20007a1c;
    uVar4 = 0xc;
    break;
  case 8:
    *param_1 = 3;
    param_1[1] = DAT_200003c9;
    *(undefined4 *)(param_1 + 2) = _DAT_20007a20;
    *(undefined2 *)(param_1 + 6) = _DAT_20007a24;
    break;
  case 9:
    *param_1 = 3;
    param_1[1] = DAT_200003c9;
    *(undefined4 *)(param_1 + 2) = 0x415f4643;
    *(undefined4 *)(param_1 + 6) = 0x4d693545;
    *(undefined4 *)(param_1 + 10) = 0x32323141;
    param_1[0xe] = 0x36;
    uVar4 = 0xf;
    break;
  case 0xe:
    *param_1 = 3;
    param_1[1] = DAT_200003c9;
    uVar1 = _DAT_200079fc;
    *(undefined4 *)(param_1 + 2) = _DAT_200079f8;
    *(undefined4 *)(param_1 + 6) = uVar1;
    uVar4 = 10;
  }
  return uVar4;
}
