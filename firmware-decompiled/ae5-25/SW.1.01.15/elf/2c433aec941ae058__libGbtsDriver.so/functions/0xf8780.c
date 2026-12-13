// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f8780
// 地址：0xf8780
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000f8780(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined1 auStack_28 [16];
  undefined *local_18;

  local_18 = &DAT_00111206;
  uVar1 = (uint)DAT_00057f8b;
  iVar5 = uVar1 * 0x14;
  uVar4 = (uint)(byte)(&DAT_00057f5c)[iVar5];
  if ((uVar4 < 3) || (DAT_00057f8a == uVar1)) {
    uVar3 = 0;
    goto LAB_000f88ac;
  }
  uVar2 = uVar4;
  switch(uVar4) {
  case 3:
    puVar6 = auStack_28;
    puVar7 = &DAT_00057f40;
    (*(code *)0x1188)(puVar6,5,&UNK_00057f5d + iVar5);
    (*(code *)0x1188)(puVar6 + 5,8,puVar7);
    uVar2 = FUN_000f91f8((&DAT_00057f64)[uVar1 * 5] + 5,(&DAT_00057f64)[uVar1 * 5] + 9,auStack_28,
                         0xd,&DAT_00057f30,(&DAT_00057f6c)[uVar1 * 10] + -9);
    if ((ushort)(&DAT_00057f6c)[uVar1 * 10] - 9 <= uVar2) goto LAB_000f882e;
LAB_000f882a:
    uVar2 = 4;
    break;
  case 4:
    uVar2 = FUN_000f91a4((&DAT_00057f64)[uVar1 * 5] + 5,(&DAT_00057f64)[uVar1 * 5] + 9,&DAT_00057f30
                         ,(&DAT_00057f6c)[uVar1 * 10] + -9);
    if (uVar2 < (ushort)(&DAT_00057f6c)[uVar1 * 10] - 9) goto LAB_000f882a;
LAB_000f882e:
    uVar2 = 5;
    break;
  case 5:
    uVar2 = FUN_000f92ba((&DAT_00057f64)[uVar1 * 5] + 9,(&DAT_00057f64)[uVar1 * 5] + 9,&DAT_00057f30
                         ,(&DAT_00057f6c)[uVar1 * 10] + -9);
    if ((ushort)(&DAT_00057f6c)[uVar1 * 10] - 9 <= uVar2) goto LAB_000f886c;
LAB_000f8868:
    uVar2 = 6;
    break;
  case 6:
    uVar2 = FUN_000f9294((&DAT_00057f64)[uVar1 * 5] + 9,(&DAT_00057f64)[uVar1 * 5] + 9,&DAT_00057f30
                         ,(&DAT_00057f6c)[uVar1 * 10] + -9);
    if (uVar2 < (ushort)(&DAT_00057f6c)[uVar1 * 10] - 9) goto LAB_000f8868;
LAB_000f886c:
    uVar2 = 7;
    break;
  case 7:
    FUN_000f86b4();
  }
  if (uVar2 != uVar4) {
    (&DAT_00057f5c)[iVar5] = (char)uVar2;
                    /* WARNING (jumptable): Read-only address (ram,0x00019ca8) is written */
                    /* WARNING: Read-only address (ram,0x00019ca8) is written */
    uRam00019cac = (uint)(byte)(&DAT_00057f5c)[iVar5];
    uRam00019ca8 = uVar4;
                    /* WARNING (jumptable): Read-only address (ram,0x00019cac) is written */
                    /* WARNING: Read-only address (ram,0x00019cac) is written */
    (*(code *)0x639)(0x217,2,0,0x19ca8,8,0x1fa,0);
  }
  if ((&DAT_00057f5c)[iVar5] != '\0') {
    FUN_000f7b16();
  }
  uVar3 = 1;
LAB_000f88ac:
  if (local_18 != &DAT_00111206) {
    thunk_EXT_FUN_10000fc2();
  }
  return uVar3;
}
