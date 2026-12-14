// 功能：实现 CsrBtCml2caDisconnectReq_struct：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCml2caDisconnectReq_struct
// 地址：0x1af9cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCml2caDisconnectReq_struct(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 2) = param_1;
  puVar3[4] = param_2;
  *puVar3 = 0x10c;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
