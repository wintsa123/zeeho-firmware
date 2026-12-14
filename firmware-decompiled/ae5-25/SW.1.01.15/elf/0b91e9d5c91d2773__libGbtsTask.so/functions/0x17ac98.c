// 功能：实现 CsrBtHfActivatedDialRequest：处理相关业务逻辑；调用 strlen、CsrPmemAlloc、CsrStrNCpyZero、memcpy、CsrStrDup，使用字符串 "AT+BLDN\r"，并访问全局量 DAT_00313b34，根据条件分支处理。
// 名称：CsrBtHfActivatedDialRequest
// 地址：0x17ac98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfActivatedDialRequest(undefined2 *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  char *__s;
  size_t sVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;

  iVar3 = __stack_chk_guard;
  iVar9 = *(int *)(param_1 + 8);
  if (((*(char *)(param_1 + 6) == '\x01') &&
      (iVar7 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8,
      *(char *)(iVar7 + 0xf) == '\x01')) && (*(byte *)(iVar7 + 4) - 2 < 2)) {
    __s = *(char **)(iVar9 + 0xc);
    bVar1 = *(byte *)(iVar9 + 8);
    if (bVar1 < 2) {
      sVar5 = strlen(__s);
      if (bVar1 == 1) {
        uVar8 = (sVar5 & 0xffff) + 4 & 0xffff;
        iVar9 = CsrPmemAlloc(uVar8);
        CsrStrNCpyZero(iVar9,&DAT_00313b34,uVar8);
        if (*(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8 + 0x88) == 0) {
          sVar5 = strlen(__s);
          memcpy((void *)(iVar9 + 4),__s,sVar5);
          *(undefined4 *)(*(int *)(param_1 + 0x14) * 0xe8 + *(int *)(param_1 + 0x10) + 0x88) = 0x17;
        }
      }
      else {
        uVar8 = (sVar5 & 0xffff) + 3 & 0xffff;
        iVar9 = CsrPmemAlloc(uVar8);
        CsrStrNCpyZero(iVar9,&DAT_00313b3c,uVar8);
        if (*(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8 + 0x88) == 0) {
          sVar5 = strlen(__s);
          memcpy((void *)(iVar9 + 3),__s,sVar5);
          *(undefined4 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8 + 0x88) = 0x16;
        }
      }
    }
    else {
      uVar8 = 8;
      iVar9 = CsrStrDup("AT+BLDN\r");
      iVar7 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8;
      if (*(int *)(iVar7 + 0x88) == 0) {
        uVar8 = 8;
        *(undefined4 *)(iVar7 + 0x88) = 0x18;
      }
    }
    CsrBtHfHsSendCmDataReq(param_1,uVar8,iVar9);
    if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
    uVar6 = *(undefined4 *)(iVar9 + 4);
    uVar2 = *param_1;
    puVar4[4] = 3;
    *(undefined4 *)(puVar4 + 2) = uVar6;
    *puVar4 = 0x8023;
    CsrSchedMessagePut(uVar2,0x10e,puVar4);
    if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    __s = *(char **)(iVar9 + 0xc);
  }
  CsrPmemFree(__s);
  return;
}
