// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000459e6
// 地址：0x459e6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_000459e6(undefined4 param_1,int param_2,undefined2 *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r7;
  char in_ZR;

  uVar3 = (undefined2)param_2;
  *param_3 = uVar3;
  bVar1 = *(byte *)(unaff_r5 + 1);
  *param_3 = uVar3;
  bVar2 = *(byte *)(bVar1 + 1);
  *param_3 = uVar3;
  *(undefined2 **)(unaff_r7 + 0x3c) = param_3;
  *(int *)(param_2 + 0x20) = param_4;
  if ((in_ZR == '\0') || (in_ZR != '\0')) {
    *(char *)(bVar2 + 0xc) = (char)param_4;
    *(uint *)(param_2 + 0x10) = (uint)bVar1;
    *(char *)(param_3 + 4) = (char)param_4;
    *(undefined4 *)(param_2 + 0x10) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(param_4 + 0x74) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
