// 功能：功能未能确认；入口落在非执行节 .ARM.extab，可能是元数据，当前正文显式截断。
// 名称：FUN_0016ddca
// 地址：0x16ddca
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_0016ddca(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int in_stack_000002c8;

  puVar2 = (undefined4 *)(param_1 >> 0x1b);
  *(char *)(param_4 + 0x18) = (char)param_4;
  *puVar2 = param_3;
  puVar2[1] = puVar2;
  uVar1 = param_4 << 10;
  if ((int)(param_1 << 0x15) < 1) {
    uVar1 = (uint)*(ushort *)(param_4 + 0x10);
  }
  *(uint *)(param_1 << 0x15) = uVar1;
  if (*(int *)(in_stack_000002c8 + param_1) < 1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
