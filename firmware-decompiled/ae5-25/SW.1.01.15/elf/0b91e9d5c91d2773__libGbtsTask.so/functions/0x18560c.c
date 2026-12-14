// 功能：实现 CsrBtScBondReqHandler：处理相关业务逻辑；调用 CsrBtScBondReqIdlePostLisbonS、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScBondReqHandler
// 地址：0x18560c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScBondReqHandler(undefined2 *param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  iVar3 = __stack_chk_guard;
  cVar1 = *(char *)(param_1 + 2);
  if (cVar1 == '\x01') {
    iVar5 = *(int *)(param_1 + 0x10);
    uVar4 = *(undefined4 *)(iVar5 + 8);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar5 + 4);
    *(undefined4 *)(param_1 + 0x26) = uVar4;
    uVar2 = *(undefined2 *)(iVar5 + 2);
    *(undefined1 *)((int)param_1 + 0x113) = 1;
    *(undefined1 *)(param_1 + 0x88) = 1;
    *param_1 = uVar2;
    *(undefined1 *)((int)param_1 + 0x143) = 1;
    *(undefined1 *)((int)param_1 + 0x141) = 1;
    *(undefined4 *)(param_1 + 0x22) = 0;
    *(undefined1 *)(param_1 + 0x16) = 0;
    *(undefined1 *)(param_1 + 0x28) = 0;
    *(undefined1 *)(param_1 + 2) = 2;
    CsrBtScBondReqIdlePostLisbonS(param_1);
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(cVar1 == '\x01');
  }
  return;
}
