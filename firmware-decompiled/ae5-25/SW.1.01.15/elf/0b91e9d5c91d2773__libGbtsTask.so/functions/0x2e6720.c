// 功能：实现 CsrBtHoghAppAddrToString：处理相关业务逻辑；调用 sprintf、CsrUtf82Utf16String、__stack_chk_fail，使用字符串 "%4X:%2X:%6X"，根据条件分支处理，包含循环遍历。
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
