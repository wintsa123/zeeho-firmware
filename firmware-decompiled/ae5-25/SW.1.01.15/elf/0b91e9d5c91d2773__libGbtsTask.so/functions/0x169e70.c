// 功能：实现 CsrBtAvConnectCfmSend：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtAvMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvConnectCfmSend
// 地址：0x169e70
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvConnectCfmSend
               (undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
               undefined2 param_5,undefined2 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x14);
  *(undefined1 *)(puVar3 + 1) = param_2;
  iVar2 = __stack_chk_guard;
  puVar3[6] = param_5;
  puVar3[7] = param_6;
  *puVar3 = 0x8013;
  *(undefined4 *)(puVar3 + 2) = param_3;
  *(undefined4 *)(puVar3 + 4) = param_4;
  *(undefined4 *)(puVar3 + 8) = param_7;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtAvMessagePut(param_1,puVar3);
  return;
}
