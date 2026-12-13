// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x36 处的操作。
// 名称：ObexUtilSetConnectionParam
// 地址：0x15cb74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilSetConnectionParam
               (int param_1,uint param_2,undefined2 param_3,undefined4 param_4,short param_5)

{
  int iVar1;
  int iVar2;

  if (0xfeff < param_2) {
    param_2 = 0xff00;
  }
  *(undefined2 *)(param_1 + 0x36) = param_3;
  *(undefined4 *)(param_1 + 0x24) = param_4;
  iVar1 = __stack_chk_guard;
  *(short *)(param_1 + 0x40) = (short)param_2;
  iVar2 = __stack_chk_guard;
  if (param_5 == 0) {
    param_5 = 0x20;
  }
  *(short *)(param_1 + 0xe4) = param_5;
  *(short *)(param_1 + 0xec) = param_5;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
