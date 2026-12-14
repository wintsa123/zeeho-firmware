// 功能：实现 CsrBtHfXStateHfSetHfIndicatorValueHandler：设置、写入或发送数据；调用 block、CsrBtHfSendHfGeneralCfmMsg、CsrCmnListSearchOffsetUint16、CsrPmemAlloc、memset，使用字符串 "AT+BIEV="，并访问全局量 LAB_0017e71c，根据条件分支处理。
// 名称：CsrBtHfXStateHfSetHfIndicatorValueHandler
// 地址：0x17b680
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0017b6e8) */

void CsrBtHfXStateHfSetHfIndicatorValueHandler(int param_1)

{
  short sVar1;
  undefined2 uVar2;
  void *__s;
  int iVar3;
  undefined4 uVar4;
  ushort uStack_2e;
  void *pvStack_2c;
  undefined1 *puStack_28;
  int iStack_24;

  if (((*(char *)(param_1 + 0xc) != '\x01') ||
      (iVar3 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8,
      *(char *)(iVar3 + 0xf) != '\x01')) || (1 < *(byte *)(iVar3 + 4) - 2)) {
    CsrBtHfSendHfGeneralCfmMsg(param_1,3,0x8033);
    return;
  }
  sVar1 = *(short *)(*(int *)(param_1 + 0x10) + 10);
  uVar2 = *(undefined2 *)(*(int *)(param_1 + 0x10) + 8);
  iStack_24 = __stack_chk_guard;
  iVar3 = CsrCmnListSearchOffsetUint16
                    (*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8 + 0xd0,8,uVar2);
  if ((iVar3 == 0) || (*(char *)(iVar3 + 0xc) == '\0')) {
    uVar4 = 3;
  }
  else {
    if ((*(char *)(iVar3 + 0xd) == '\0') || (*(short *)(iVar3 + 10) != sVar1)) {
      *(undefined1 *)(iVar3 + 0xd) = 1;
      *(short *)(iVar3 + 10) = sVar1;
      uStack_2e = 8;
      __s = (void *)CsrPmemAlloc(8);
      pvStack_2c = memset(__s,0,(uint)uStack_2e);
      memcpy(pvStack_2c,"AT+BIEV=",(uint)uStack_2e);
      puStack_28 = (undefined1 *)CsrPmemAlloc(0xc);
      *puStack_28 = 0;
      puStack_28[1] = 0;
      puStack_28[2] = 0;
      puStack_28[3] = 0;
      puStack_28[4] = 0;
      puStack_28[5] = 0;
      puStack_28[6] = 0;
      puStack_28[7] = 0;
      puStack_28[8] = 0;
      puStack_28[9] = 0;
      puStack_28[10] = 0;
      puStack_28[0xb] = 0;
      CsrIntToBase10(uVar2,puStack_28);
      appendString(&pvStack_2c,&uStack_2e,&puStack_28);
      *(undefined1 *)((int)pvStack_2c + (uStack_2e - 1)) = 0x2c;
      puStack_28 = (undefined1 *)CsrPmemAlloc(0xc);
      *puStack_28 = 0;
      puStack_28[1] = 0;
      puStack_28[2] = 0;
      puStack_28[3] = 0;
      puStack_28[4] = 0;
      puStack_28[5] = 0;
      puStack_28[6] = 0;
      puStack_28[7] = 0;
      puStack_28[8] = 0;
      puStack_28[9] = 0;
      puStack_28[10] = 0;
      puStack_28[0xb] = 0;
      CsrIntToBase10(sVar1,puStack_28);
      appendString(&pvStack_2c,&uStack_2e,&puStack_28);
      *(undefined1 *)((int)pvStack_2c + (uStack_2e - 1)) = 0xd;
      iVar3 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
      if (*(int *)(iVar3 + 0x88) == 0) {
        *(undefined4 *)(iVar3 + 0x88) = 0x22;
      }
      CsrBtHfHsSendCmDataReq(param_1,uStack_2e,pvStack_2c);
      goto LAB_0017e71c;
    }
    uVar4 = 0xffff;
  }
  CsrBtHfSendHfGeneralCfmMsg(param_1,uVar4,0x8033);
LAB_0017e71c:
  if (iStack_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
