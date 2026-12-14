// 功能：实现 CsrBtCmScoRenegotiateReq_struct：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmScoRenegotiateReq_struct
// 地址：0x1af09c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmScoRenegotiateReq_struct
               (undefined2 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
               undefined1 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 2) = param_2;
  puVar3[1] = param_1;
  puVar3[4] = param_3;
  puVar3[5] = param_4;
  *(undefined1 *)(puVar3 + 6) = param_5;
  *puVar3 = 3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
