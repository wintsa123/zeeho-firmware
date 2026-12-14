// 功能：实现 CsrBtSppMapScoPcmResHandler：处理相关业务逻辑；调用 CsrPmemAlloc、CsrPmemFree、CsrBtCmMapScoPcmRes_struct、__stack_chk_fail、CsrBtCmPutMessageDownstream，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppMapScoPcmResHandler
// 地址：0x182d28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppMapScoPcmResHandler(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  int iVar8;

  iVar3 = __stack_chk_guard;
  iVar8 = *(int *)(param_1 + 0x4c);
  puVar4 = (undefined2 *)0x0;
  if (*(int *)(iVar8 + 4) != 0) {
    puVar4 = (undefined2 *)CsrPmemAlloc(0x14);
    puVar7 = *(undefined2 **)(iVar8 + 4);
    uVar5 = *(undefined4 *)(puVar7 + 2);
    uVar6 = *(undefined4 *)(puVar7 + 4);
    uVar2 = puVar7[6];
    *puVar4 = *puVar7;
    uVar1 = puVar7[7];
    *(undefined4 *)(puVar4 + 2) = uVar5;
    *(undefined4 *)(puVar4 + 4) = uVar6;
    puVar4[6] = uVar2;
    puVar4[7] = uVar1;
    *(undefined1 *)(puVar4 + 8) = *(undefined1 *)(puVar7 + 8);
    CsrPmemFree(*(undefined4 *)(iVar8 + 4));
  }
  CsrBtCmMapScoPcmRes_struct
            (*(undefined4 *)(param_1 + 0x28),*(undefined1 *)(iVar8 + 3),puVar4,
             *(undefined1 *)(iVar8 + 9),*(undefined1 *)(iVar8 + 10));
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
