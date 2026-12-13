// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003dcc84
// 地址：0x3dcc84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003dcc84(int param_1,int param_2)

{
  int iVar1;
  int extraout_r3;
  int extraout_r3_00;
  int iVar2;
  undefined4 extraout_r12;
  undefined4 in_cr12;
  uint local_18;

  local_18 = (uint)*(ushort *)(param_2 * 2 + 0x24640026);
  _DAT_4c000047 = _DAT_4c000047 & 0xffbfffff;
  func_0x001999b4(param_1,&local_18);
  if (local_18 != 4) {
    if ((param_2 != 2) && (param_2 == 1)) {
      param_2 = 0x70614101;
      iVar2 = extraout_r3;
      if ((*(char *)(param_1 + 0xf) == '\x01') &&
         ((0x3e < *(byte *)(*(byte *)(param_1 + 0x115) + 0x70614101) &&
          (iVar1 = func_0x0018d310(), iVar2 = extraout_r3_00, iVar1 != 0)))) {
        coprocessor_moveto2(8,0xc,param_1,extraout_r12,in_cr12);
        param_2 = (int)&local_18 + extraout_r3_00;
      }
      *(short *)(param_2 + 6) = (short)param_1;
      param_1 = *(int *)(iVar2 + 0x14);
      *(short *)(param_2 + 6) = (short)param_1;
    }
    *(short *)(param_2 + 6) = (short)param_1;
    *(undefined1 *)(param_2 + 3) = 0x99;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
