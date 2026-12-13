// 功能：发送 BluetoothResponse。
// 名称：sendBluetoothResponse
// 地址：0x103154
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sendBluetoothResponse(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined1 *)CsrPmemAlloc(10);
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[6] = 0;
  puVar3[7] = 0;
  puVar3[8] = 0;
  puVar3[9] = 0;
  iVar2 = __stack_chk_guard;
  switch(*(undefined1 *)(param_1 + 0x10)) {
  case 0:
    puVar6 = &DAT_0046d30c;
    break;
  case 1:
    puVar6 = &DAT_0046d300;
    break;
  case 2:
    puVar6 = &DAT_0046d2f4;
    break;
  case 3:
    puVar6 = &DAT_0046d2e8;
    break;
  case 4:
    puVar6 = &DAT_0046d2d0;
    break;
  case 5:
    puVar6 = &DAT_0046d2dc;
    break;
  case 6:
    puVar6 = &DAT_0046d2dc;
    break;
  case 7:
    puVar6 = &DAT_0046d2d0;
    break;
  case 8:
    puVar6 = &DAT_0046d2c4;
    break;
  case 9:
    puVar6 = &DAT_0046d2b8;
    break;
  default:
    *(undefined1 *)(param_1 + 0x13) = 0;
    if (iVar1 == iVar2) {
      return;
    }
    goto LAB_00103284;
  }
  uVar5 = puVar6[1];
  *(undefined4 *)(puVar3 + 1) = *puVar6;
  *(undefined4 *)(puVar3 + 5) = uVar5;
  puVar3[9] = *(undefined1 *)(puVar6 + 2);
  *(undefined1 *)(param_1 + 0x12) = 1;
  *(char *)(param_1 + 0x10) = *(char *)(param_1 + 0x10) + '\x01';
  puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
  *(undefined1 *)(puVar4 + 1) = 0;
  *(undefined1 *)((int)puVar4 + 3) = 0;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar4 + 2) = 0;
  *(undefined1 *)((int)puVar4 + 5) = 0;
  *(undefined1 *)(puVar4 + 3) = 0;
  *(undefined1 *)((int)puVar4 + 7) = 0;
  *(undefined1 *)(puVar4 + 4) = 0;
  *(undefined1 *)((int)puVar4 + 9) = 0;
  *(undefined1 *)(puVar4 + 5) = 0;
  *(undefined1 *)((int)puVar4 + 0xb) = 0;
  *(undefined1 **)(puVar4 + 4) = puVar3;
  *puVar4 = 3;
  puVar4[2] = 10;
  if (iVar1 == iVar2) {
    CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120,puVar4);
    return;
  }
LAB_00103284:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
