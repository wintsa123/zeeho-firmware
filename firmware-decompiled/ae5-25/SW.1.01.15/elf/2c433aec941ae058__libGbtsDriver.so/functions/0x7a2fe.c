// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0007a2fe
// 地址：0x7a2fe
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0007a3cc) */

void FUN_0007a2fe(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;

  puVar2 = (undefined4 *)0x0;
  iVar1 = param_1;
  uStack_2c = param_3;
  uStack_28 = param_4;
  do {
    param_2 = FUN_0003990c(*(undefined1 *)(param_1 + 0x10),0,param_3,param_4,param_2);
    FUN_0004f692(iVar1);
    uVar3 = FUN_00046a1a(&uStack_2c,0x10618121,8);
    HintPreloadData(iVar1 + 0xc4c);
    iVar1 = *(int *)((int)((ulonglong)uVar3 >> 0x20) + 0xc);
    param_4 = 0;
    software_interrupt(0);
    *puVar2 = (int)uVar3;
    software_interrupt(0xd0);
    param_3 = 0;
    uRam1ed80020 = 0;
    puVar2 = (undefined4 *)0xd2f50;
    param_1 = 1 - iVar1;
  } while (1 < iVar1);
                    /* WARNING: Read-only address (ram,0x000d2f56) is written */
  uRam000d2f56 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
