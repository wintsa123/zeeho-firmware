// 功能：实现 CsrBtCmScoAcceptConnectReq_struct：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmScoAcceptConnectReq_struct
// 地址：0x1aefd0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmScoAcceptConnectReq_struct
               (undefined2 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
               undefined4 param_5,undefined2 param_6,undefined2 param_7,undefined1 param_8)

{
  int iVar1;
  undefined2 *puVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x1c);
  bVar3 = iVar1 != __stack_chk_guard;
  puVar2[1] = param_1;
  *(undefined4 *)(puVar2 + 2) = param_2;
  puVar2[4] = param_3;
  *(undefined4 *)(puVar2 + 6) = param_4;
  *(undefined4 *)(puVar2 + 8) = param_5;
  puVar2[10] = param_6;
  puVar2[0xb] = param_7;
  *(undefined1 *)(puVar2 + 0xc) = param_8;
  *puVar2 = 0x202;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
