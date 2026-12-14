// 功能：实现 CsrBtHidhDeinit：清理、释放相关资源或注销对象；调用 CsrSchedMessageGet、CsrBtCmFreeUpstreamMessageContents、CsrBtHidhFreeDownstreamMessageContents、CsrPmemFree、freeSubInst，根据条件分支处理，包含循环遍历。
// 名称：CsrBtHidhDeinit
// 地址：0x149b7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhDeinit(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  short local_22;
  undefined4 local_20;
  int local_1c;

  uVar4 = *param_1;
  local_22 = 0;
  local_1c = __stack_chk_guard;
  local_20 = 0;
  iVar1 = CsrSchedMessageGet(&local_22,&local_20);
  while (iVar1 != 0) {
    if (local_22 == 0x104) {
      CsrBtCmFreeUpstreamMessageContents(0x104,local_20);
    }
    else if (local_22 == 0x11f) {
      CsrBtHidhFreeDownstreamMessageContents(0x11f,local_20);
    }
    CsrPmemFree(local_20);
    iVar1 = CsrSchedMessageGet(&local_22,&local_20);
  }
  uVar3 = 0;
  do {
    uVar2 = uVar3 & 0xff;
    uVar3 = uVar3 + 1;
    freeSubInst(uVar4,uVar2);
  } while (uVar3 != 7);
  CsrPmemFree(uVar4);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
