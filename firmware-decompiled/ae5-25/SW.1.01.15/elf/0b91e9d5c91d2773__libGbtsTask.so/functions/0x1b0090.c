// 功能：实现 CsrBtCmDmHciQosSetupReq_struct：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmHciQosSetupReq_struct
// 地址：0x1b0090
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciQosSetupReq_struct(undefined2 param_1,undefined4 *param_2,undefined1 param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
  puVar2[1] = param_1;
  *(undefined1 *)(puVar2 + 6) = param_3;
  *puVar2 = 0x49;
  if (param_2 == (undefined4 *)0x0) {
    *(undefined4 *)(puVar2 + 2) = 0;
    *(undefined1 *)(puVar2 + 4) = 0;
    puVar2[5] = 0;
  }
  else {
    uVar3 = param_2[1];
    *(undefined4 *)(puVar2 + 2) = *param_2;
    *(undefined4 *)(puVar2 + 4) = uVar3;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar2);
  }
  return;
}
