// 功能：实现 CsrBtCmDmL2caModeSettingsReqHandler：处理相关业务逻辑；调用 CsrCmnListSearch、FUN_001a3d60、CsrBtCmDmLocalQueueHandler、CsrPmemFree、__stack_chk_fail，操作全局量 LAB_001a40d4，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmL2caModeSettingsReqHandler
// 地址：0x1a40a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmL2caModeSettingsReqHandler(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar6 = *param_1;
  iVar3 = CsrCmnListSearch(param_1 + 0x17e,CsrBtCmL2caFindL2caConnElementFromBtConnId,iVar6 + 4);
  if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0xc), *(int *)(iVar3 + 4) == 0x19)) {
    *(undefined1 *)(iVar3 + 0x67) = *(undefined1 *)(iVar6 + 0x1d);
    puVar4 = *(undefined4 **)(iVar6 + 8);
    if (puVar4 != (undefined4 *)0x0) {
      uVar5 = puVar4[1];
      *(undefined4 *)(iVar3 + 0x4e) = *puVar4;
      *(undefined4 *)(iVar3 + 0x52) = uVar5;
    }
    puVar4 = *(undefined4 **)(iVar6 + 0x10);
    if (puVar4 != (undefined4 *)0x0) {
      uVar5 = puVar4[1];
      *(undefined4 *)(iVar3 + 0x58) = *puVar4;
      *(undefined4 *)(iVar3 + 0x5c) = uVar5;
    }
    if ((*(byte *)(param_1 + 0x17) < 4) ||
       (puVar4 = *(undefined4 **)(iVar6 + 0x18), puVar4 == (undefined4 *)0x0)) {
      *(undefined1 *)(iVar3 + 0x66) = 0;
      *(undefined2 *)(iVar3 + 0x60) = 0;
      *(undefined2 *)(iVar3 + 0x62) = 0;
      *(undefined2 *)(iVar3 + 100) = 0;
    }
    else {
      *(undefined4 *)(iVar3 + 0x60) = *puVar4;
      uVar1 = *(undefined2 *)(puVar4 + 1);
      *(undefined1 *)(iVar3 + 0x66) = 1;
      *(undefined2 *)(iVar3 + 100) = uVar1;
      if (*(char *)(iVar3 + 0x4c) == '\x02') {
        FUN_001a3d60(param_1,*(undefined4 *)(iVar3 + 0x38),*(undefined4 *)(iVar3 + 0x3c));
        goto LAB_001a40d4;
      }
    }
  }
  CsrBtCmDmLocalQueueHandler();
LAB_001a40d4:
  CsrPmemFree(*(undefined4 *)(iVar6 + 0x10));
  CsrPmemFree(*(undefined4 *)(iVar6 + 8));
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(iVar6 + 0x18));
  return;
}
