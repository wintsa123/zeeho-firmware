// 功能：实现 CsrHciHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、CsrMessageQueuePop、CsrHciRestoreSavedMessages、CsrPmemFree，操作全局量 PTR_CsrHciRegisterEventHandlerReqHandler_00468380，根据条件分支处理，读写参数对象字段。
// 名称：CsrHciHandler
// 地址：0x295524
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciHandler(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  short local_12 [3];

  pbVar3 = (byte *)*param_1;
  if (pbVar3[0x18] == 0) {
    CsrSchedMessageGet(local_12,pbVar3 + 0x1c);
  }
  else {
    iVar1 = CsrMessageQueuePop(pbVar3 + 0x14,local_12,pbVar3 + 0x1c);
    if (iVar1 == 0) {
      pbVar3[0x18] = 0;
      CsrSchedMessageGet(local_12,pbVar3 + 0x1c);
    }
  }
  if (local_12[0] == 0x600) {
    if (((*(ushort **)(pbVar3 + 0x1c) != (ushort *)0x0) && (*pbVar3 < 3)) &&
       (uVar2 = (uint)**(ushort **)(pbVar3 + 0x1c), uVar2 < 0xc)) {
      if ((code *)(&PTR_CsrHciRegisterEventHandlerReqHandler_00468380)[uVar2 + (uint)*pbVar3 * 0xb]
          != (code *)0x0) {
        (*(code *)(&PTR_CsrHciRegisterEventHandlerReqHandler_00468380)[uVar2 + (uint)*pbVar3 * 0xb])
                  (pbVar3);
      }
    }
  }
  else if ((local_12[0] == 0x604) && (**(short **)(pbVar3 + 0x1c) == -0x8000)) {
    CsrHciRestoreSavedMessages(pbVar3);
  }
  CsrPmemFree(*(undefined4 *)(pbVar3 + 0x1c));
  pbVar3[0x1c] = 0;
  pbVar3[0x1d] = 0;
  pbVar3[0x1e] = 0;
  pbVar3[0x1f] = 0;
  return;
}
