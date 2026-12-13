// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：AvrcpImagingGetImagePropertiesIndSend
// 地址：0x1732f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void AvrcpImagingGetImagePropertiesIndSend
               (int param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
               undefined2 param_5)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
  puVar2[3] = param_3;
  puVar2[2] = param_2;
  *(undefined4 *)(puVar2 + 6) = param_4;
  puVar2[4] = param_5;
  *puVar2 = 0x8000;
  *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(param_1 + 0x14);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*(undefined2 *)(param_1 + 0x18),0x138,puVar2);
  return;
}
