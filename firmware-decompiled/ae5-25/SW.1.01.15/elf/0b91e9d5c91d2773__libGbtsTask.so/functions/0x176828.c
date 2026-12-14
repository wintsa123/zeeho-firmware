// 功能：实现 CsrBtHfXStateMapScoPcmIndHandler：处理相关业务逻辑；调用 CsrBtCmMapScoPcmRes_struct、CsrBtCmPutMessageDownstream、CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfXStateMapScoPcmIndHandler
// 地址：0x176828
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfXStateMapScoPcmIndHandler(undefined2 *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 8);
  iVar4 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8;
  if (*(char *)(iVar4 + 0x9a) == '\x01') {
    CsrBtCmMapScoPcmRes_struct
              (*(undefined4 *)(iVar4 + 8),0,0,*(undefined1 *)(iVar4 + 0x98),
               *(undefined1 *)(iVar4 + 0x99));
    if (iVar1 == __stack_chk_guard) {
      CsrBtCmPutMessageDownstream();
      return;
    }
  }
  else {
    puVar2 = (undefined2 *)CsrPmemAlloc(0xc);
    uVar3 = *(undefined4 *)(iVar4 + 8);
    *puVar2 = 0x800b;
    *(undefined4 *)(puVar2 + 2) = uVar3;
    *(undefined1 *)(puVar2 + 4) = *(undefined1 *)(iVar5 + 8);
    CsrSchedMessagePut(*param_1,0x10e,puVar2);
    iVar5 = __stack_chk_guard;
    *(undefined1 *)(iVar4 + 0x9b) = 1;
    if (iVar1 == iVar5) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
