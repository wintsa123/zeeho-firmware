// 功能：实现 CsrBtCmScoDisconnectReq_struct：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmScoDisconnectReq_struct
// 地址：0x1af0f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmScoDisconnectReq_struct(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(8);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 2) = param_2;
  puVar3[1] = param_1;
  *puVar3 = 4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
