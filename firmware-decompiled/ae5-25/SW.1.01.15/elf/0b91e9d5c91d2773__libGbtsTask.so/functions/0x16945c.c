// 功能：实现 CsrBtAvCmL2caDataCfmHandler：处理相关业务逻辑；调用 CsrBtAvQosIndSend、CsrSchedMessagePut、CsrBtCml2caDataReq_struct、CsrBtCmPutMessageDownstream、CsrPmemFree，操作全局量 LAB_0016949c，根据条件分支处理，包含循环遍历。
// 名称：CsrBtAvCmL2caDataCfmHandler
// 地址：0x16945c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvCmL2caDataCfmHandler(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined2 *puVar6;

  iVar1 = __stack_chk_guard;
  uVar5 = 0;
  iVar2 = *(int *)(*(int *)(param_1 + 0x774) + 4);
  iVar3 = param_1;
  do {
    if (iVar2 == *(int *)(iVar3 + 0x198)) {
      iVar3 = param_1 + uVar5 * 0x1bc;
      *(undefined1 *)(iVar3 + 0x1b6) = 0;
      if (*(int *)(param_1 + ((uint)*(byte *)(iVar3 + 0x1b0) + uVar5 * 0x6f) * 4) == 0) {
        if ((*(short *)(param_1 + 0x796) == 0) && (*(char *)(iVar3 + 0x1b7) != '\0')) {
          CsrBtAvQosIndSend(param_1,uVar5 & 0xff,0);
          *(undefined1 *)(iVar3 + 0x1b7) = 0;
        }
      }
      else if (*(int *)(iVar3 + 400) == 8) {
        CsrSchedMessagePut(CSR_BT_CM_IFACEQUEUE,0x104);
        uVar4 = *(byte *)(iVar3 + 0x1b0) + 1;
        *(undefined1 *)(iVar3 + 0x1b6) = 1;
        *(undefined4 *)(param_1 + (uVar5 * 0x6f + (uint)*(byte *)(iVar3 + 0x1b0)) * 4) = 0;
        *(char *)(iVar3 + 0x1b0) = (char)uVar4 + (char)(uVar4 / 100) * -100;
      }
      goto LAB_0016949c;
    }
    uVar5 = uVar5 + 1;
    iVar3 = iVar3 + 0x1bc;
  } while (uVar5 != 4);
  if (iVar2 == *(int *)(param_1 + 0x714)) {
    iVar3 = 0;
  }
  else {
    if (iVar2 != *(int *)(param_1 + 0x74c)) goto LAB_0016949c;
    iVar3 = 1;
  }
  param_1 = param_1 + iVar3 * 0x38;
  puVar6 = *(undefined2 **)(param_1 + 0x6fc);
  *(undefined1 *)(param_1 + 0x721) = 0;
  if (puVar6 != (undefined2 *)0x0) {
    *(undefined4 *)(param_1 + 0x6fc) = *(undefined4 *)(puVar6 + 4);
    CsrBtCml2caDataReq_struct(*(undefined4 *)(param_1 + 0x714),*puVar6,*(undefined4 *)(puVar6 + 2));
    CsrBtCmPutMessageDownstream();
    *(undefined1 *)(param_1 + 0x721) = 1;
    CsrPmemFree(puVar6);
    if (*(int *)(param_1 + 0x6fc) == 0) {
      *(undefined4 *)(param_1 + 0x700) = 0;
    }
  }
LAB_0016949c:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
