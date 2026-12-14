// 功能：实现 CsrBtCmDataBufferEmptyReqHandler：检查条件或比较数据并返回判断结果；调用 CsrCmnListSearch、CsrBtCmDataBufferEmptyCfmSend、__stack_chk_fail，操作全局量 LAB_000e8400、LAB_001ae4fa，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDataBufferEmptyReqHandler
// 地址：0x1ae468
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDataBufferEmptyReqHandler(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar2 = __stack_chk_guard;
  iVar3 = *param_1;
  if (*(int *)(iVar3 + 4) << 0xf < 0) {
    iVar3 = CsrCmnListSearch(param_1 + 0x17e,CsrBtCmL2caFindL2caConnElementFromBtConnId,iVar3 + 4);
    if (iVar3 != 0) {
      puVar4 = *(undefined2 **)(iVar3 + 0xc);
      if (puVar4[0x14] == 0) {
        if (iVar2 == __stack_chk_guard) {
          uVar1 = puVar4[0x38];
          goto LAB_000e8400;
        }
        goto LAB_001ae4fa;
      }
      *(undefined1 *)(puVar4 + 0x39) = 1;
    }
  }
  else if ((*(int *)(iVar3 + 4) << 0xe < 0) &&
          (iVar3 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,
                                    iVar3 + 4), iVar3 != 0)) {
    puVar4 = *(undefined2 **)(iVar3 + 0xc);
    if (*(char *)(puVar4 + 0x1f) == '\0') {
      if (iVar2 == __stack_chk_guard) {
        uVar1 = puVar4[0x73];
LAB_000e8400:
        CsrBtCmDataBufferEmptyCfmSend(*puVar4,uVar1);
        return;
      }
      goto LAB_001ae4fa;
    }
    *(undefined1 *)(puVar4 + 0x20) = 1;
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_001ae4fa:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
