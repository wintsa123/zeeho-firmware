// 功能：实现 CsrBtHidhConnectAcceptCfmSend：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHidhConnectAcceptCfmSend
// 地址：0x14a7a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhConnectAcceptCfmSend
               (int param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
               undefined4 param_5,undefined1 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0xffff) {
    return;
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
  iVar2 = __stack_chk_guard;
  puVar3[1] = param_2;
  puVar3[2] = param_3;
  *(undefined1 *)(puVar3 + 8) = param_6;
  *puVar3 = 0x8008;
  *(undefined4 *)(puVar3 + 4) = param_4;
  *(undefined4 *)(puVar3 + 6) = param_5;
  *(undefined4 *)(puVar3 + 10) = param_7;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,0x11f,puVar3);
  return;
}
