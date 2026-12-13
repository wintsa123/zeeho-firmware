// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0003e8ca
// 地址：0x3e8ca
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0003e8ca(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined2 *unaff_r5;
  uint uVar4;
  int unaff_r6;
  undefined4 in_cr0;
  undefined1 in_q0 [16];
  undefined1 in_q3 [16];
  undefined1 in_q13 [16];

  uVar3 = (uint)unaff_r5 >> 0x11;
  SHA256hash(in_q3,in_q0,in_q13,0);
  *(uint *)(unaff_r6 + 8) = (uint)unaff_r5 >> 0x15;
  iVar2 = (int)uVar3 >> 4;
  if (((int)uVar3 >> 3 & 1U) == 0) {
    coprocessor_store(5,in_cr0,iVar2 + 0x18c);
    *(uint *)(((int)uVar3 >> 8) + 8) = uVar3 << 0x19;
    coprocessor_store(5,in_cr0,iVar2 + 0x18c);
    _DAT_011fa9ba = 0;
    coprocessor_store(5,in_cr0,iVar2 + 0x18c);
    _DAT_00006ee4 = (int)unaff_r5 * 0x200000 + param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar4 = ((int)unaff_r5 << 1) >> 6;
  coprocessor_store(5,in_cr0,(((int)unaff_r5 << 5) >> 0x20) + -0x18c);
  *(undefined1 *)((int)unaff_r5 * 0x800001) = *(undefined1 *)(uVar4 + 0x12);
  iVar2 = *(int *)(unaff_r5 + 0x22);
  *(undefined2 **)(uVar4 + 8) = unaff_r5;
  *(int *)(uVar4 + iVar2) = (int)unaff_r5 * 0x800000;
  piVar1 = (int *)(uVar3 + (int)unaff_r5 * -0x800000);
  *unaff_r5 = (short)((uVar3 << 0x12) << (uVar4 & 0xff));
  *piVar1 = iVar2;
  piVar1[1] = uVar3;
  coprocessor_load(1,in_cr0,0x9a);
  _DAT_000000de = 0xfffffce2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
