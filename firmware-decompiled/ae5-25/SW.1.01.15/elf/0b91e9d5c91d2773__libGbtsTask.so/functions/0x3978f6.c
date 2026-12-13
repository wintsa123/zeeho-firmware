// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003978f6
// 地址：0x3978f6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003978f6(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined2 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined1 unaff_r8;
  undefined1 unaff_r9;
  char in_OV;

  while( true ) {
    *(short *)(unaff_r6 + (uint)*(ushort *)(unaff_r7 + 0x2a)) = (short)unaff_r7;
    uVar6 = (uint)*(ushort *)(unaff_r5 + 0x2a);
    if (in_OV != '\0') break;
    unaff_r5 = unaff_r6 << 0x12;
    unaff_r6 = param_1 << 5;
    *unaff_r4 = 0;
  }
  *(ushort *)(unaff_r6 + 6) = *(ushort *)(unaff_r5 + 0x2a);
  *(short *)(uVar6 + 0x22) = (short)(unaff_r5 >> 0x1d);
  puVar3 = _DAT_f78db944;
  uVar2 = _DAT_f78db940;
  iVar1 = _DAT_f78db938;
  iVar4 = thunk_FUN_003288d8(uVar6 + 0x36,uVar6 - 0x22,_DAT_f78db930,_DAT_f78db934);
  if (iVar4 == 0) {
    *puVar3 = (uint)*(byte *)(uVar6 + 0xb8);
    *(undefined1 *)((int)puVar3 + 0xd) = unaff_r8;
    uVar6 = 0;
    do {
      uVar5 = uVar6 + 1;
      *(undefined1 *)((int)puVar3 + uVar6 + 0x38) = 0x80;
      uVar6 = uVar5;
    } while (uVar5 < 7);
    *(char *)(puVar3 + 3) = (char)uVar2;
  }
  FUN_00353572();
  *(undefined1 *)(iVar1 + 0x159) = unaff_r9;
  return;
}
