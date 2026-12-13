// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00399bda
// 地址：0x399bda
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x00399dd4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00399c92) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00399bda(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r3;
  uint uVar3;
  uint uVar4;
  undefined4 extraout_r12;
  undefined4 in_cr12;

  uVar3 = 0;
  iVar1 = FUN_002eef9c();
  if (iVar1 == 0) {
    FUN_0032ded0((uint)DAT_208d8400 << 1);
  }
  _DAT_20247f12 = _DAT_20247f00;
  DAT_20247f16 = DAT_20247f04;
  uVar4 = 0;
  do {
    iVar1 = FUN_0032a524((&DAT_20247f12)[uVar4]);
    uVar4 = uVar4 + 1;
    uVar3 = uVar3 + iVar1;
  } while (uVar4 < 5);
  if ((((int)((uint)DAT_00e01837 << 0x1d) < 0) && (-1 < (int)((uint)_DAT_204a5400 << 0x15))) &&
     (uVar3 != DAT_208d8400)) {
    uVar2 = FUN_0032e2a4(0);
    coprocessor_moveto2(8,0xc,uVar2,extraout_r12,in_cr12);
    DAT_000001cc = 0xe6;
    DAT_0000005a = 0x4a;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = *(int *)(extraout_r3 + 0x50);
  *(undefined4 *)(iVar1 + 0x3c) = 0x20247f1c;
  if (((sRam00000000 != 0xfff) && (DAT_00000040 == '\x01')) &&
     ((_DAT_00000030 != 0 && (0xdfffffff < *(ushort *)(_DAT_00000030 + 0x50))))) {
    uVar2 = FUN_0032b5c2();
    FUN_00356f04(_DAT_00000030,0xe0000000);
    iVar1 = FUN_00356b26(_DAT_00000030,iVar1,0xe0000000);
    if (iVar1 == -0x20000000) {
      FUN_0032b67a(uVar2);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
