// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00409c9e
// 地址：0x409c9e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00409c9e(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 auStack_28 [16];
  int local_18;

  iVar1 = _DAT_7f400002;
  local_18 = _DAT_7f400002;
  iVar6 = (uint)DAT_7f7c0014 * 0x14;
  uVar5 = (uint)(byte)(&DAT_42880005)[iVar6];
  if ((uVar5 < 3) || ((uint)DAT_7f7c0013 == (uint)DAT_7f7c0014)) {
    uVar4 = 0;
    goto LAB_00409dca;
  }
  uVar3 = uVar5;
  switch(uVar5) {
  case 3:
    puVar7 = auStack_28;
    puVar8 = &DAT_7f300005;
    (*_DAT_10e00005)(puVar7,5,iVar6 + 0x42880006);
    (*_DAT_10e00005)(puVar7 + 5,8,puVar8);
    uVar3 = FUN_0040a716(*(int *)(iVar6 + 0x4288000d) + 5,*(int *)(iVar6 + 0x4288000d) + 9,
                         auStack_28,0xd,&DAT_9ca80005,*(short *)(iVar6 + 0x42880015) + -9);
    if (*(ushort *)(iVar6 + 0x42880015) - 9 <= uVar3) goto LAB_00409d4c;
LAB_00409d48:
    uVar3 = 4;
    break;
  case 4:
    uVar3 = FUN_0040a6c2(*(int *)(iVar6 + 0x4288000d) + 5,*(int *)(iVar6 + 0x4288000d) + 9,
                         &DAT_7f300005,*(short *)(iVar6 + 0x42880015) + -9);
    if (uVar3 < *(ushort *)(iVar6 + 0x42880015) - 9) goto LAB_00409d48;
LAB_00409d4c:
    uVar3 = 5;
    break;
  case 5:
    iVar2 = *(int *)(iVar6 + 0x4288000d) + 9;
    uVar3 = FUN_0040a7d8(iVar2,iVar2,&DAT_7f300005,*(short *)(iVar6 + 0x42880015) + -9);
    if (*(ushort *)(iVar6 + 0x42880015) - 9 <= uVar3) goto LAB_00409d8a;
LAB_00409d86:
    uVar3 = 6;
    break;
  case 6:
    iVar2 = *(int *)(iVar6 + 0x4288000d) + 9;
    uVar3 = FUN_0040a7b2(iVar2,iVar2,&DAT_7f300005,*(short *)(iVar6 + 0x42880015) + -9);
    if (uVar3 < *(ushort *)(iVar6 + 0x42880015) - 9) goto LAB_00409d86;
LAB_00409d8a:
    uVar3 = 7;
    break;
  case 7:
    FUN_00409bd2();
  }
  if (uVar3 != uVar5) {
    *(char *)(iVar6 + 0x7f5c0005) = (char)uVar3;
    _DAT_02170005 = (uint)(byte)(&DAT_42880005)[iVar6];
    _DAT_02170001 = uVar5;
    (*_DAT_42900001)(&DAT_18500000,2,0,&DAT_9ca80005,8,0x1fa,0);
  }
  if ((&DAT_42880005)[iVar6] != '\0') {
    FUN_00409034();
  }
  uVar4 = 1;
LAB_00409dca:
  if (local_18 != iVar1) {
    thunk_EXT_FUN_b4031000();
  }
  return uVar4;
}
