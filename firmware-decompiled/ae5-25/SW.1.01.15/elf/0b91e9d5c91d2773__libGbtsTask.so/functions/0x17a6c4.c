// 功能：实现 CsrBtHfXStateHfUpdateCodecSupportReqHandler：设置、写入或发送数据；调用 sendCodecSupport、__stack_chk_fail、CsrPmemAlloc、CsrSchedMessagePut，操作全局量 LAB_0017a6ea，根据条件分支处理，包含循环遍历。
// 名称：CsrBtHfXStateHfUpdateCodecSupportReqHandler
// 地址：0x17a6c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfXStateHfUpdateCodecSupportReqHandler(undefined2 *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  int iVar5;
  uint uVar6;

  iVar2 = __stack_chk_guard;
  if (-1 < *(int *)(param_1 + 0x24) << 0x18) {
    return;
  }
  iVar5 = *(int *)(param_1 + 8);
  if (*(char *)(iVar5 + 8) == '\0') {
    if ((*(uint *)(iVar5 + 4) & *(uint *)(param_1 + 0x34)) == 0) goto LAB_0017a6ea;
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) ^ *(uint *)(iVar5 + 4);
    cVar1 = *(char *)(iVar5 + 9);
  }
  else {
    if ((*(uint *)(iVar5 + 4) & *(uint *)(param_1 + 0x34)) != 0) goto LAB_0017a6ea;
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | *(uint *)(iVar5 + 4);
    cVar1 = *(char *)(iVar5 + 9);
  }
  if ((cVar1 != '\0') && (uVar3 = (uint)*(byte *)(param_1 + 0x21), uVar3 != 0)) {
    uVar6 = 0;
    do {
      iVar5 = *(int *)(param_1 + 0x10) + (short)uVar6 * 0xe8;
      if ((*(byte *)(iVar5 + 4) - 2 < 2) && (*(int *)(iVar5 + 0x68) << 0x16 < 0)) {
        *(uint *)(param_1 + 0x14) = uVar6;
        sendCodecSupport(param_1);
        uVar3 = (uint)*(byte *)(param_1 + 0x21);
      }
      uVar6 = uVar6 + 1 & 0xff;
    } while (uVar6 < uVar3);
  }
LAB_0017a6ea:
  iVar5 = __stack_chk_guard;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  puVar4 = (undefined2 *)CsrPmemAlloc(6);
  iVar2 = __stack_chk_guard;
  *puVar4 = 0x8031;
  puVar4[1] = 0;
  puVar4[2] = 0x10;
  if (iVar5 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*param_1,0x10e,puVar4);
  return;
}
