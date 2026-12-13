// 功能：功能未能确认；可见对 sprintf、CsrUtf82Utf16String 的调用。
// 名称：CsrBtHoghAppAddrToString
// 地址：0x2e6720
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHoghAppAddrToString(uint *param_1)

{
  int *piVar2;
  int *piVar1;
  int aiStack_30 [5];
  int local_1c [2];

  local_1c[0] = __stack_chk_guard;
  sprintf((char *)aiStack_30,"%4X:%2X:%6X",(uint)*(ushort *)((int)param_1 + 6),
          (uint)(byte)param_1[1],*param_1);
  piVar2 = aiStack_30;
  do {
    piVar1 = (int *)((int)piVar2 + 1);
    if ((char)*piVar2 == ' ') {
      *(char *)piVar2 = '0';
    }
    piVar2 = piVar1;
  } while (piVar1 != local_1c);
  CsrUtf82Utf16String(aiStack_30);
  if (local_1c[0] != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
