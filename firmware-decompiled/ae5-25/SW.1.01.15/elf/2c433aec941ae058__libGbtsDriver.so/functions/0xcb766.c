// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000cb766
// 地址：0xcb766
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000cb766(int param_1,undefined1 *param_2)

{
  int iVar1;
  int extraout_r3;
  int extraout_r3_00;
  int iVar2;
  undefined4 extraout_r12;
  undefined4 in_cr12;
  uint local_18;

  local_18 = (uint)*(ushort *)((int)param_2 * 2 + 0x263710);
  _DAT_00477061 = _DAT_00477061 & 0xffbfffff;
  func_0xffe88496(param_1,&local_18);
  if (local_18 != 4) {
    if ((param_2 != (undefined1 *)0x2) && (param_2 == (undefined1 *)0x1)) {
      param_2 = &DAT_00477061;
      iVar2 = extraout_r3;
      if ((*(char *)(param_1 + 0xf) == '\x01') &&
         ((0x3e < (byte)(&DAT_00477061)[*(byte *)(param_1 + 0x115)] &&
          (iVar1 = func_0xffe7bdf2(), iVar2 = extraout_r3_00, iVar1 != 0)))) {
        coprocessor_moveto2(8,0xc,param_1,extraout_r12,in_cr12);
        param_2 = (undefined1 *)((int)&local_18 + extraout_r3_00);
      }
      *(short *)(param_2 + 6) = (short)param_1;
      param_1 = *(int *)(iVar2 + 0x14);
      *(short *)(param_2 + 6) = (short)param_1;
    }
    *(short *)(param_2 + 6) = (short)param_1;
    param_2[3] = 0x99;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
