// 功能：实现 CsrBtAvDeinit：清理、释放相关资源或注销对象；调用 CsrMessageQueuePop、CsrBtAvFreeDownstreamMessageContents、CsrBtCmFreeUpstreamMessageContents、CsrStateEventExceptionWithInfo、CsrPmemFree，操作全局量 LAB_001647fa，根据条件分支处理，包含循环遍历。
// 名称：CsrBtAvDeinit
// 地址：0x164774
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvDeinit(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  short local_2a;
  undefined4 local_28;
  int local_24;

  iVar3 = *param_1;
  local_24 = __stack_chk_guard;
  local_28 = 0;
  local_2a = 0;
  iVar1 = CsrMessageQueuePop(iVar3 + 0x77c,&local_2a,&local_28);
  if (iVar1 == 0) goto LAB_001647fa;
  do {
    do {
      if (local_2a == 0x11a) {
        CsrBtAvFreeDownstreamMessageContents(0x11a,local_28);
      }
      else if (local_2a != -1) {
        if (local_2a == 0x104) {
          CsrBtCmFreeUpstreamMessageContents(0x104,local_28);
        }
        else {
          CsrStateEventExceptionWithInfo(0x312b50,local_2a,0,0,0x312b54,0x199);
        }
      }
      CsrPmemFree(local_28);
      iVar1 = CsrMessageQueuePop(iVar3 + 0x77c,&local_2a,&local_28);
    } while (iVar1 != 0);
LAB_001647fa:
    iVar1 = CsrSchedMessageGet(&local_2a,&local_28);
  } while (iVar1 != 0);
  uVar2 = 0;
  iVar1 = iVar3;
  do {
    if (*(int *)(iVar1 + 400) != 0) {
      *(undefined4 *)(iVar1 + 0x198) = 0;
      *(undefined4 *)(iVar1 + 400) = 0;
      *(undefined4 *)(iVar1 + 0x194) = 0xffffffff;
      CsrBtAvClearStream(iVar3,uVar2 & 0xff);
    }
    uVar2 = uVar2 + 1;
    iVar1 = iVar1 + 0x1bc;
  } while (uVar2 != 4);
  CsrBtAvClearConnection(iVar3,0);
  CsrBtAvClearConnection(iVar3,1);
  if (*(int *)(iVar3 + 0x778) != 0) {
    CsrBtUtilSdcRfcDeinit(iVar3 + 0x778);
  }
  CsrPmemFree(iVar3);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
