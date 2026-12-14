// 功能：实现 CsrBtAvClearConnection：清理、释放相关资源或注销对象；调用 CsrSchedTimerCancel、CsrBtAvClearStream、CsrBtAvClearConnectionSignaling、CsrBtAvFreeFragments、CsrBtAvClearTxSignallingQ，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtAvClearConnection
// 地址：0x169950
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvClearConnection(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  void *__s;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar3 = param_2 * 0x38 + param_1;
  iVar2 = *(int *)(iVar3 + 0x704);
  if (iVar2 == 0) {
    iVar5 = param_2 * 0x38 + param_1;
    iVar2 = *(int *)(iVar5 + 0x70c);
  }
  else {
    iVar5 = param_2 * 0x38 + param_1;
    CsrSchedTimerCancel(iVar2,0);
    iVar2 = *(int *)(iVar5 + 0x70c);
    *(undefined4 *)(iVar3 + 0x704) = 0;
  }
  if (iVar2 == 0) {
    iVar3 = param_2 * 0x38 + param_1;
    iVar2 = *(int *)(iVar3 + 0x710);
  }
  else {
    iVar3 = param_2 * 0x38 + param_1;
    CsrSchedTimerCancel(iVar2,0);
    iVar2 = *(int *)(iVar3 + 0x710);
    *(undefined4 *)(iVar5 + 0x70c) = 0;
  }
  if (iVar2 != 0) {
    CsrSchedTimerCancel(iVar2,0);
    *(undefined4 *)(iVar3 + 0x710) = 0;
  }
  uVar4 = 0;
  iVar2 = param_1;
  do {
    if (*(byte *)(iVar2 + 0x1b3) == param_2) {
      CsrBtAvClearStream(param_1,uVar4 & 0xff);
    }
    uVar4 = uVar4 + 1;
    iVar2 = iVar2 + 0x1bc;
  } while (uVar4 != 4);
  iVar3 = param_2 * 0x38 + param_1;
  __s = (void *)(param_2 * 0x38 + 0x6f0 + param_1);
  CsrBtAvClearConnectionSignaling(__s);
  CsrBtAvFreeFragments(param_1 + 0x780,*(undefined4 *)(iVar3 + 0x714));
  CsrBtAvClearTxSignallingQ(__s);
  memset(__s,0,0x38);
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(iVar3 + 0x723) = 0;
  *(undefined4 *)(iVar3 + 0x6f8) = 0;
  *(undefined2 *)(iVar3 + 0x71c) = 0xffff;
  *(undefined2 *)(iVar3 + 0x71a) = 0x102;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
