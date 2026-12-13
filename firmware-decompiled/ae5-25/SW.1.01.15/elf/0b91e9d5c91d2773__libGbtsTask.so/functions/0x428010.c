// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00428010
// 地址：0x428010
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00428010(int param_1)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  uint uVar7;

  iVar4 = (uint)*(byte *)(param_1 + 0x1f2) * 0x50;
  uVar7 = *(uint *)(iVar4 + -0x7a23fff0);
  cVar1 = *(char *)(*(int *)(param_1 + 0x164) + 0x1d);
  if (uVar7 < 0xc9) {
    if (cVar1 == '\0') {
      uVar6 = 8;
    }
    else {
      uVar6 = 0x18;
    }
    *(undefined2 *)(iVar4 + -0x7a23ffc8) = uVar6;
    if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') {
      uVar5 = 0x30;
    }
    else {
      uVar5 = 0x26;
    }
    *(undefined4 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + -0x7a23ffec) = uVar5;
    *(undefined4 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + -0x7a23fffc) = 0xc0;
    DAT_8fac0013 = 0x12;
    DAT_8fac000f = 0x12;
    DAT_8fac0014 = 0xc;
  }
  else if (uVar7 < 0x12d) {
    if (cVar1 == '\0') {
      bVar2 = DAT_a9440020;
    }
    else {
      bVar2 = DAT_a9440001;
    }
    *(ushort *)(iVar4 + -0x7a23ffc8) = (ushort)bVar2;
    if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') {
      uVar3 = _DAT_a944003b;
    }
    else {
      uVar3 = _DAT_a944003d;
    }
    *(uint *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + -0x7a23ffec) = (uint)uVar3;
    *(undefined4 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + -0x7a23fffc) = 0xe0;
    DAT_8fac0013 = 0x1a;
    DAT_8fac000f = 0x1a;
    DAT_8fac0014 = 0xf;
  }
  else if (uVar7 < 0x173) {
    if (cVar1 == '\0') {
      uVar6 = 6;
    }
    else {
      uVar6 = 0x16;
    }
    *(undefined2 *)(iVar4 + -0x7a23ffc8) = uVar6;
    if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') {
      uVar5 = 0x40;
    }
    else {
      uVar5 = 0x2c;
    }
    *(undefined4 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + -0x55fbffe7) = uVar5;
    *(undefined4 *)(&DAT_aa040009 + (uint)*(byte *)(param_1 + 0x1f2) * 0x50) = 0xc0;
    DAT_8fac0013 = 0x1c;
    DAT_8fac000f = 0x1c;
    DAT_8fac0014 = 0xc;
  }
  else if (uVar7 < 0x182) {
    if (cVar1 == '\0') {
      uVar6 = 8;
    }
    else {
      uVar6 = 0x18;
    }
    *(undefined2 *)(iVar4 + -0x7a23ffc8) = uVar6;
    if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') {
      uVar5 = 0x30;
    }
    else {
      uVar5 = 0x26;
    }
    *(undefined4 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + 0x11380019) = uVar5;
    *(undefined4 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + 0x11380009) = 0xc0;
    DAT_8fac0013 = 0x1f;
    DAT_8fac000f = 0x1f;
    DAT_8fac0014 = 0xc;
  }
  else {
    if (cVar1 == '\0') {
      uVar6 = 0xc;
    }
    else {
      uVar6 = 0x1c;
    }
    *(undefined2 *)(iVar4 + -0x7a23ffc8) = uVar6;
    if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') {
      uVar5 = 0x20;
    }
    else {
      uVar5 = 0x16;
    }
    *(undefined4 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + 0x11380019) = uVar5;
    *(undefined4 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + 0x11380009) = 0x80;
    if (*(uint *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + 0x11380015) < 700) {
      DAT_8fac0013 = 0x34;
      DAT_8fac000f = 0x34;
      DAT_8fac0014 = 7;
    }
    else {
      DAT_8fac0013 = 0x52;
      DAT_8fac000f = 0x52;
      DAT_8fac0014 = 2;
    }
  }
  if (DAT_8fac0016 == '\0') {
    DAT_8fac0016 = '\x14';
  }
                    /* WARNING: Could not recover jumptable at 0x0042820a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_11380005)(*(undefined1 *)(param_1 + 0x1f2),1,2);
  return;
}
