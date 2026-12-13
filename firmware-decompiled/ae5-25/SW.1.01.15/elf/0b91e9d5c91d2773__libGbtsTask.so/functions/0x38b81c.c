// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0038b81c
// 地址：0x38b81c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0038b8ea) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0038b81c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
    param_2 = FUN_0034ae2a(*(undefined1 *)(param_1 + 0x10),0,param_3,param_4,param_2);
    FUN_00360bb0(iVar1);
    uVar3 = FUN_00357f38(&uStack_2c,0x81217bf2,8);
    HintPreloadData(iVar1 + 0xc4c);
    iVar1 = *(int *)((int)((ulonglong)uVar3 >> 0x20) + 0xc);
    param_4 = 0;
    software_interrupt(0);
    *puVar2 = (int)uVar3;
    software_interrupt(0xd0);
                    /* WARNING: Read-only address (ram,0x00211ed8) is written */
    param_3 = 0;
                    /* WARNING: Read-only address (ram,0x00211ed8) is written */
    uRam00211ed8 = 0;
    puVar2 = (undefined4 *)0x68dc000d;
    param_1 = 1 - iVar1;
  } while (1 < iVar1);
  _DAT_68dc0013 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
