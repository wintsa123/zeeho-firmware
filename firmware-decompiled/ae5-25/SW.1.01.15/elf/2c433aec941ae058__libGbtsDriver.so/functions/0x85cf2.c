// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00085cf2
// 地址：0x85cf2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00085cf2(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  byte unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  code *unaff_lr;
  char cVar5;
  char cVar6;
  undefined4 in_cr12;

  uVar1 = (uint)*(byte *)(param_1 + 0x10b);
  if (uVar1 != 0xff) {
    unaff_r5 = 0x46;
    uVar1 = uVar1 * 3;
    if (*(char *)(uVar1 + 0xdef78448) == '\0') {
      if (*(char *)(uVar1 + 0xdef78446) == '\0') {
        *(undefined1 *)(uVar1 + 0xdef78446) = 1;
      }
      coprocessor_moveto2(8,0xc,unaff_r7,in_r12,in_cr12);
      puVar4 = (undefined4 *)((int)(unaff_r7 + param_4) >> 5);
      *puVar4 = param_3;
      puVar4[1] = 1;
      if (-1 < unaff_r7) {
        puVar4[2] = param_3;
        puVar4[3] = 1;
        uRam00000008 = (undefined2)param_3;
        _DAT_000000bc = 0xb2;
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  cVar6 = '\0';
  *(short *)(uVar1 + 0x32) = (short)param_1;
  *(char *)(unaff_r6 + 1) = (char)uVar1;
  *(byte *)(unaff_r7 + 2) = unaff_r5;
  iVar3 = *(int *)(param_1 + 4);
  uVar1 = *(uint *)(param_1 + 0x14);
  _DAT_010c301e = (undefined2)iVar3;
  *(short *)(uVar1 + 0x3e) = (short)*(undefined4 *)(param_1 + 0x18);
  iVar2 = (param_4 >> (uint)unaff_r5) * 0x80000;
  *(short *)(iVar2 + 0x20) = (short)(iVar3 << (uVar1 & 0xff));
  do {
    _DAT_81f8840f = (undefined2)iVar2;
    cVar5 = '\0';
    iVar2 = (*unaff_lr)();
    unaff_lr = FUN_00085dc4;
  } while (cVar5 == cVar6);
  return;
}
