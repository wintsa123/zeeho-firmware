// 功能：实现 CsrBtSppDeinit：清理、释放相关资源或注销对象；调用 CsrBtUtilSdcRfcDeinit、CsrMessageQueuePop、releaseMessage、CsrPmemFree、CsrSchedMessageGet，操作全局量 LAB_0017fc7a，根据条件分支处理，包含循环遍历。
// 名称：CsrBtSppDeinit
// 地址：0x17fc1c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppDeinit(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 local_22;
  undefined4 local_20;
  int local_1c;

  iVar2 = *param_1;
  local_20 = 0;
  local_1c = __stack_chk_guard;
  local_22 = 0;
  CsrBtUtilSdcRfcDeinit(iVar2 + 0xa4);
  iVar1 = CsrMessageQueuePop(iVar2 + 0x48,&local_22,&local_20);
  if (iVar1 == 0) goto LAB_0017fc7a;
  do {
    do {
      releaseMessage(local_22,local_20);
      CsrPmemFree(local_20);
      iVar1 = CsrMessageQueuePop(iVar2 + 0x48,&local_22,&local_20);
    } while (iVar1 != 0);
LAB_0017fc7a:
    iVar1 = CsrSchedMessageGet(&local_22,&local_20);
  } while (iVar1 != 0);
  if (*(char *)(iVar2 + 0x6c) == '\0') {
    CsrPmemFree(*(undefined4 *)(iVar2 + 0x34));
  }
  else {
    CsrPmemFree(*(undefined4 *)(iVar2 + 100));
  }
  CsrPmemFree(*(undefined4 *)(iVar2 + 0x58));
  CsrPmemFree(*(undefined4 *)(iVar2 + 0x54));
  iVar1 = *(int *)(iVar2 + 0x88);
  while (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x20);
    CsrPmemFree();
  }
  CsrPmemFree(iVar2);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
