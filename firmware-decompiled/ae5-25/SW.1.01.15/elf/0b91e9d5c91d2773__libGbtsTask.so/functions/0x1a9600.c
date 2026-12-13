// 功能：功能未能确认；可见调用方 CsrBtCmL2caConftabFlushTo。
// 名称：FUN_001a9600
// 地址：0x1a9600
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001a9600(int param_1,ushort *param_2,byte param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  *(ushort *)(param_1 + (uint)*param_2 * 2) = param_3 | 0x700;
  iVar2 = __stack_chk_guard;
  *(short *)(param_1 + (*param_2 + 1) * 2) = (short)((uint)param_4 >> 0x10);
  *(short *)(param_1 + (*param_2 + 2) * 2) = (short)param_4;
  *(short *)(param_1 + (*param_2 + 3) * 2) = (short)((uint)param_5 >> 0x10);
  *(short *)(param_1 + (*param_2 + 4) * 2) = (short)param_5;
  *param_2 = *param_2 + 5;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
