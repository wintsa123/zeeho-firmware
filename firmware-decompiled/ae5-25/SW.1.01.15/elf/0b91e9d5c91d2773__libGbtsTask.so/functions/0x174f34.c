// 功能：实现 CsrBtHfBvraHandler：处理相关业务逻辑；调用 IsSlcEstablished、CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtHfBvraHandler
// 地址：0x174f34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfBvraHandler(undefined2 *param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  iVar2 = IsSlcEstablished();
  if ((iVar2 != 0) && (uVar3 = (uint)*param_2, uVar3 - 0x30 < 10)) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 * 10 + uVar3;
      param_2 = param_2 + 1;
      uVar3 = (uint)*param_2;
      iVar2 = iVar2 + -0x30;
    } while (uVar3 - 0x30 < 10);
    puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
    iVar6 = *(int *)(param_1 + 0x14);
    iVar5 = *(int *)(param_1 + 0x10);
    *puVar4 = 0x801b;
    *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(iVar5 + iVar6 * 0xe8 + 8);
    if (iVar2 == 0) {
      *(undefined1 *)(puVar4 + 4) = 0;
    }
    else {
      *(undefined1 *)(puVar4 + 4) = 1;
    }
    CsrSchedMessagePut(*param_1,0x10e,puVar4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
