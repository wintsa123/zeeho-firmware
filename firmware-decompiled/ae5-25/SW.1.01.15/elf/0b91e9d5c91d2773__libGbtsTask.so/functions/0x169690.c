// 功能：功能未能确认；可见对 CsrMessageQueuePop、CsrMessageQueuePush 的调用。
// 名称：CsrBtAvClearStreamSignaling
// 地址：0x169690
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvClearStreamSignaling(int param_1,uint param_2)

{
  int iVar1;
  byte *pbVar2;
  bool bVar3;
  undefined2 local_2e;
  undefined2 *local_2c;
  undefined4 local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  local_28 = 0;
LAB_001696bc:
  iVar1 = CsrMessageQueuePop(param_1 + 0x18,&local_2e,&local_2c);
  do {
    if (iVar1 == 0) {
      bVar3 = local_24 != __stack_chk_guard;
      *(undefined4 *)(param_1 + 0x18) = local_28;
      if (bVar3) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    switch(*local_2c) {
    case 8:
    case 10:
    case 0xc:
    case 0xe:
      if (*(byte *)(local_2c + 1) == param_2) goto LAB_00169720;
      break;
    case 9:
    case 0xf:
      if (*(byte *)(local_2c + 1) == param_2) goto code_r0x00169718;
      break;
    case 0xb:
    case 0xd:
      pbVar2 = *(byte **)(local_2c + 2);
      if (*pbVar2 == param_2) goto LAB_0016971a;
    }
    CsrMessageQueuePush(&local_28,local_2e);
    iVar1 = CsrMessageQueuePop(param_1 + 0x18,&local_2e,&local_2c);
  } while( true );
code_r0x00169718:
  pbVar2 = *(byte **)(local_2c + 4);
LAB_0016971a:
  CsrPmemFree(pbVar2);
LAB_00169720:
  CsrPmemFree(local_2c);
  goto LAB_001696bc;
}
