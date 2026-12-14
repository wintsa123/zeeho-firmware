// 功能：实现 CsrBtAvQosIndSend：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtAvMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvQosIndSend
// 地址：0x16a580
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvQosIndSend(int param_1,undefined1 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 *puVar2;
  short sVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(6);
  *(undefined1 *)(puVar2 + 1) = param_2;
  sVar3 = *(short *)(param_1 + 0x790);
  puVar2[2] = param_3;
  *puVar2 = 0x800e;
  if (sVar3 == -1) {
    sVar3 = *(short *)(param_1 + 0x78e);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtAvMessagePut(sVar3,puVar2);
  return;
}
