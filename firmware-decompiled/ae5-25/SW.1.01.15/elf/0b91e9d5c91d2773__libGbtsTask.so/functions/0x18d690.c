// 功能：实现 CsrBtSdSendSdCleanUpCfm：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdSendSdCleanUpCfm
// 地址：0x18d690
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSendSdCleanUpCfm
               (undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
  iVar2 = __stack_chk_guard;
  puVar3[2] = param_4;
  puVar3[1] = param_3;
  *(undefined4 *)(puVar3 + 4) = param_2;
  *puVar3 = 0x800e;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,0x11e,puVar3);
  return;
}
