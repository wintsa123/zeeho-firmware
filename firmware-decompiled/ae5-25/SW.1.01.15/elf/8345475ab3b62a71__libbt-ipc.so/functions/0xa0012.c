// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000a0012
// 地址：0xa0012
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_000a0012(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r8;
  bool in_NG;
  bool in_ZR;
  bool in_CY;
  undefined4 in_cr4;

  puVar1 = param_1;
  if (in_NG) {
    coprocessor_store(0xd,in_cr4,param_1);
    puVar1 = (undefined4 *)((int)param_1 + -0xc41);
    *param_1 = unaff_r8;
  }
  if (in_CY && !in_ZR) {
    *(undefined4 *)(param_2 + 0x4c1) = unaff_r8;
    *(undefined4 *)(param_2 - ((int)puVar1 >> 10)) = unaff_r4;
  }
  if (in_NG) {
    *puVar1 = unaff_r4;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
