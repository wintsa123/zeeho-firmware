// 功能：实现 CsrBtAvStreamMtuSizeIndSend：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtAvMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvStreamMtuSizeIndSend
// 地址：0x169fa4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvStreamMtuSizeIndSend(int param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;

  iVar3 = __stack_chk_guard;
  puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
  *(char *)(puVar4 + 1) = (char)param_2;
  sVar1 = *(short *)(param_1 + 0x790);
  *puVar4 = 0x800f;
  iVar5 = 0xffff;
  uVar2 = *(undefined2 *)(param_1 + param_2 * 0x1bc + 0x1a4);
  *(undefined4 *)(puVar4 + 4) = param_3;
  puVar4[2] = uVar2;
  if (sVar1 != -1) {
    iVar5 = iVar3;
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar4,iVar5);
  }
  CsrBtAvMessagePut();
  return;
}
