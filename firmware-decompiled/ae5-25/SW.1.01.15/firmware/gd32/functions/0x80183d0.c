// 功能：传输层接收总分派。按通道取得配置，由 0x8017954 判别帧型，分别进入单帧、首帧、连续帧或流控流程。
// 名称：FUN_080183d0
// 地址：0x80183d0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080183d0(uint param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;

  piVar1 = _DAT_20000bb0;
  uVar5 = *(uint *)(*_DAT_20000bb0 + 0xc);
  if (uVar5 == 0) {
    return;
  }
  uVar6 = 0;
  do {
    while (*(ushort *)(_DAT_20000bb0[2] + 6 + uVar6 * 8) != param_1) {
      uVar6 = uVar6 + 1;
      if (uVar5 == uVar6) {
        uVar8 = 0xffff;
LAB_0801840e:
        if (uVar8 == 0xffff) {
          return;
        }
        goto LAB_08018416;
      }
    }
    uVar8 = uVar6 & 0xffff;
    uVar6 = uVar6 + 1;
    if (uVar5 == uVar6) goto LAB_0801840e;
  } while (uVar8 == 0xffff);
LAB_08018416:
  iVar7 = _DAT_20000bb0[2] + uVar8 * 8;
  // 返回值属于帧类别，连续帧与流控帧分别取 3 和 4，不能转成布尔值。
  iVar2 = FUN_08017954(iVar7,param_2);
  if (iVar2 == 0) {
    return;
  }
  if (iVar2 == 4) {
    if (*(ushort *)(iVar7 + 2) == 0xffff) {
      return;
    }
    iVar2 = piVar1[1];
    iVar3 = iVar2 + (uint)*(ushort *)(iVar7 + 2) * 0x24;
    if (*(char *)(iVar3 + 0x17) == '\0') {
      return;
    }
    if (*(ushort *)(iVar7 + 4) == 0xffff) {
      return;
    }
    iVar2 = iVar2 + (uint)*(ushort *)(iVar7 + 4) * 0x24;
    if (*(char *)(iVar3 + 0x17) == '\0') {
      return;
    }
    iVar7 = iVar2 + 4;
    if (iVar7 == 0) {
      return;
    }
    FUN_08017f3c(iVar7,&DAT_20000b2c + (uint)*(byte *)(iVar2 + 0x12) * 0x84,param_2);
    return;
  }
  if (*(ushort *)(iVar7 + 2) == 0xffff) {
    return;
  }
  iVar3 = piVar1[1] + (uint)*(ushort *)(iVar7 + 2) * 0x24;
  iVar7 = iVar3 + 4;
  if (*(char *)(iVar3 + 0x17) == '\0') {
    puVar4 = &DAT_20000b84 + (uint)*(byte *)(iVar3 + 0x12) * 0x84;
    if (iVar2 != 1) {
      return;
    }
switchD_080184c0_caseD_1:
    FUN_08017fe8(iVar7,puVar4,param_2);
  }
  else {
    puVar4 = &DAT_20000b58 + (uint)*(byte *)(iVar3 + 0x12) * 0x84;
    switch(iVar2) {
    case 1:
      goto switchD_080184c0_caseD_1;
    case 2:
      FUN_080180e4(iVar7,puVar4,param_2);
      break;
    case 3:
      FUN_08017c24(iVar7,puVar4,param_2);
    }
  }
  return;
}
