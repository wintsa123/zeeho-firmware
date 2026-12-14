// 功能：实现 CsrBtHfAtDialSend：设置、写入或发送数据；调用 strlen、CsrPmemAlloc、CsrStrNCpyZero、memcpy、CsrStrDup，使用字符串 "AT+BLDN\r"，并访问全局量 DAT_00313b34，根据条件分支处理。
// 名称：CsrBtHfAtDialSend
// 地址：0x17e09c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfAtDialSend(int param_1,uint param_2,char *param_3)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  iVar1 = __stack_chk_guard;
  if (param_2 < 2) {
    sVar2 = strlen(param_3);
    if (param_2 == 1) {
      uVar5 = (sVar2 & 0xffff) + 4 & 0xffff;
      iVar3 = CsrPmemAlloc(uVar5);
      CsrStrNCpyZero(iVar3,&DAT_00313b34,uVar5);
      if (*(int *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8 + 0x88) == 0) {
        sVar2 = strlen(param_3);
        memcpy((void *)(iVar3 + 4),param_3,sVar2);
        *(undefined4 *)(*(int *)(param_1 + 0x28) * 0xe8 + *(int *)(param_1 + 0x20) + 0x88) = 0x17;
      }
    }
    else {
      uVar5 = (sVar2 & 0xffff) + 3 & 0xffff;
      iVar3 = CsrPmemAlloc(uVar5);
      CsrStrNCpyZero(iVar3,&DAT_00313b3c,uVar5);
      if (*(int *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8 + 0x88) == 0) {
        sVar2 = strlen(param_3);
        memcpy((void *)(iVar3 + 3),param_3,sVar2);
        *(undefined4 *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8 + 0x88) = 0x16;
      }
    }
  }
  else {
    uVar5 = 8;
    iVar3 = CsrStrDup("AT+BLDN\r");
    iVar4 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
    if (*(int *)(iVar4 + 0x88) == 0) {
      uVar5 = 8;
      *(undefined4 *)(iVar4 + 0x88) = 0x18;
    }
  }
  CsrBtHfHsSendCmDataReq(param_1,uVar5,iVar3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_3);
  return;
}
