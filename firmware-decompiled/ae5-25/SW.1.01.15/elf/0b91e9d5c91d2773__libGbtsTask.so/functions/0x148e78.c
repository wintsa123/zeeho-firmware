// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrBtCml2caDataReq_struct、CsrBtCmPutMessageDownstream、CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00148e78
// 地址：0x148e78
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00148e78(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if ((*(char *)(param_1 + 3) == '\0') && (param_1[4] == 0)) {
    CsrBtCml2caDataReq_struct(*param_1);
    CsrBtCmPutMessageDownstream();
    *(undefined1 *)(param_1 + 3) = 1;
  }
  else {
    puVar2 = (undefined2 *)CsrPmemAlloc(0xc);
    iVar3 = param_1[4];
    *puVar2 = param_2;
    *(undefined4 *)(puVar2 + 2) = param_3;
    *(undefined4 *)(puVar2 + 4) = 0;
    if (iVar3 == 0) {
      param_1[5] = puVar2;
      param_1[4] = puVar2;
    }
    else {
      *(undefined2 **)(param_1[5] + 8) = puVar2;
      param_1[5] = puVar2;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
