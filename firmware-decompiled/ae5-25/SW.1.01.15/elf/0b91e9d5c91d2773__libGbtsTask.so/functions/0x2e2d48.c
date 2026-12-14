// 功能：实现 CsrBtGattServiceChangedIndSendHandler：设置、写入或发送数据；调用 CsrCmnListIterateAllowRemove、CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail，操作全局量 DAT_002e27a1，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattServiceChangedIndSendHandler
// 地址：0x2e2d48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattServiceChangedIndSendHandler(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  iVar3 = __stack_chk_guard;
  if (((*(int *)(param_1 + 8) == *(int *)*param_2) ||
      (CsrCmnListIterateAllowRemove(param_1 + 0x14,&DAT_002e27a1,param_2), param_2[1] == 0)) ||
     (-1 < *(int *)(param_1 + 0x44) << 0x1a)) {
    if (iVar3 == __stack_chk_guard) {
      return;
    }
  }
  else {
    puVar5 = (undefined2 *)CsrPmemAlloc(0x1c);
    uVar6 = *(undefined4 *)(param_1 + 8);
    *puVar5 = 0x802f;
    *(undefined4 *)(puVar5 + 2) = uVar6;
    iVar4 = __stack_chk_guard;
    uVar6 = param_2[3];
    uVar7 = param_2[4];
    *(undefined4 *)(puVar5 + 4) = param_2[2];
    *(undefined4 *)(puVar5 + 6) = uVar6;
    *(undefined4 *)(puVar5 + 8) = uVar7;
    uVar1 = *(ushort *)(param_2[1] + 0x18);
    uVar2 = *(undefined2 *)((int)param_2 + 0x16);
    puVar5[10] = *(undefined2 *)(param_2 + 5);
    puVar5[0xb] = uVar2;
    *(uint *)(puVar5 + 0xc) = (uint)((uVar1 & 0x18) == 0);
    if (iVar3 == iVar4) {
      CsrSchedMessagePut(*(undefined2 *)(param_1 + 8),0x131,puVar5);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
