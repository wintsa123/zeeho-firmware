// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 handleGapSdSearchResultInd、CsrBtSdDecodeFriendlyName、appAddDevicesToSearching、CsrBtGapInsertDeviceInKeyList、CsrPmemAlloc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00132d10
// 地址：0x132d10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00132d10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5,
                 undefined4 param_6,undefined4 param_7,uint param_8)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  handleGapSdSearchResultInd(param_2,param_3,param_4,(int)param_5,param_6,param_7,param_8);
  if (*(char *)(param_1 + 0x4c) == '\x01') {
    CsrBtSdDecodeFriendlyName(param_7,param_6,&local_30);
    if ((*(char *)(param_1 + 0x48) == '\0') || (*(short *)(param_1 + 0x104) == -1)) {
      appAddDevicesToSearching(param_1,param_2,param_3,param_4,local_30,param_8);
    }
    else {
      CsrBtGapInsertDeviceInKeyList
                (param_1 + 0xa4,param_2,param_3,local_30,param_8,*(undefined2 *)(param_1 + 0xa8),
                 param_8 & 1);
      *(short *)(param_1 + 0xa8) = *(short *)(param_1 + 0xa8) + 1;
      if (*(char *)(param_1 + 0x106) == '\0') {
        puVar2 = (undefined2 *)CsrPmemAlloc(0x14);
        *puVar2 = 0x8001;
        *(undefined4 *)(puVar2 + 2) = param_2;
        *(undefined4 *)(puVar2 + 4) = param_3;
        uVar3 = CsrUtf8StrDup(local_30);
        *(undefined1 *)(puVar2 + 8) = 0;
        *(undefined4 *)(puVar2 + 6) = uVar3;
        CsrSchedMessagePut(*(undefined2 *)(param_1 + 0x104),0x1a0,puVar2);
        *(undefined2 *)(param_1 + 0x104) = 0xffff;
      }
      else {
        puVar2 = (undefined2 *)CsrPmemAlloc(0xc);
        *puVar2 = 1;
        uVar1 = CsrSchedTaskQueueGet();
        puVar2[1] = uVar1;
        *(undefined4 *)(puVar2 + 2) = param_2;
        *(undefined4 *)(puVar2 + 4) = param_3;
        CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar2);
        *(undefined1 *)(param_1 + 0x106) = 0;
      }
      *(undefined1 *)(param_1 + 0x4c) = 2;
      puVar2 = (undefined2 *)CsrPmemAlloc(4);
      *puVar2 = 4;
      uVar1 = CsrSchedTaskQueueGet();
      puVar2[1] = uVar1;
      CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar2);
    }
    CsrPmemFree(local_30);
  }
  CsrPmemFree(param_7);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
