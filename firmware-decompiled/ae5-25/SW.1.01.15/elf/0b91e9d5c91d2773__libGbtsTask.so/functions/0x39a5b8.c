// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0039a5b8
// 地址：0x39a5b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0039a5f8) overlaps instruction at (ram,0x0039a5f6)
    */

void FUN_0039a5b8(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r12;
  undefined4 in_cr12;

  iVar1 = FUN_0032851a();
  if (iVar1 != 0) {
    if ((DAT_7ba0490e < *(byte *)(param_1 + 0x22)) || (*(byte *)(param_1 + 0x22) == 0)) {
      *(undefined1 *)(param_3 + 5) = 0x12;
      return;
    }
    uVar2 = FUN_0031ed3e();
    iVar1 = FUN_0031ed7a();
    if (iVar1 == 0) {
      FUN_0031ed76(uVar2);
      coprocessor_moveto2(8,0xc,0x12,extraout_r12,in_cr12);
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
