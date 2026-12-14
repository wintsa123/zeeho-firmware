// 功能：实现 CsrBtGattWriteCfmSend：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtGattMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattWriteCfmSend
// 地址：0x2e1cd0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattWriteCfmSend(short *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x14);
  iVar2 = __stack_chk_guard;
  if (*param_1 == 0x16) {
    uVar4 = *(uint *)(param_1 + 2);
    uVar5 = *(uint *)(param_1 + 4);
    sVar6 = param_1[0xc];
  }
  else {
    uVar4 = *(uint *)(param_1 + 2);
    uVar5 = *(uint *)(param_1 + 4);
    if (param_1[6] == -1) {
      sVar6 = 0;
    }
    else if (param_1[7] == 0) {
      sVar6 = 0;
    }
    else {
      sVar6 = 0;
      if (*(short **)(param_1 + 8) != (short *)0x0) {
        sVar6 = **(short **)(param_1 + 8);
      }
    }
  }
  puVar3[4] = param_2;
  puVar3[5] = param_3;
  *(uint *)(puVar3 + 6) = uVar5 & 0xffff0000;
  *(uint *)(puVar3 + 2) = uVar4;
  puVar3[8] = sVar6;
  *puVar3 = 0x8024;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtGattMessagePut(uVar4 & 0xffff,puVar3);
  return;
}
