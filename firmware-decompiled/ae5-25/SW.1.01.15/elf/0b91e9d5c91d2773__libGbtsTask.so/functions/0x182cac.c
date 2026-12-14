// 功能：实现 CsrBtSppCmMapScoPcmHandler：处理相关业务逻辑；调用 CsrPmemAlloc、CsrBtSppMessagePut、CsrBtCmMapScoPcmRes_struct、CsrBtCmPutMessageDownstream、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppCmMapScoPcmHandler
// 地址：0x182cac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppCmMapScoPcmHandler(undefined2 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;

  iVar2 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x26);
  if (*(int *)(param_1 + 4) == 2) {
    *(undefined4 *)(param_1 + 4) = 3;
    puVar4 = (undefined2 *)CsrPmemAlloc(6);
    uVar1 = param_1[2];
    *puVar4 = 0x8015;
    puVar4[1] = uVar1;
    iVar3 = __stack_chk_guard;
    *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(param_1 + 0x17);
    *(undefined1 *)((int)puVar4 + 5) = *(undefined1 *)(iVar5 + 8);
    if (iVar2 == iVar3) {
      CsrBtSppMessagePut(*param_1);
      return;
    }
  }
  else {
    CsrBtCmMapScoPcmRes_struct(*(undefined4 *)(param_1 + 0x14),0xd,0,0xff,0);
    if (iVar2 == __stack_chk_guard) {
      CsrBtCmPutMessageDownstream();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
