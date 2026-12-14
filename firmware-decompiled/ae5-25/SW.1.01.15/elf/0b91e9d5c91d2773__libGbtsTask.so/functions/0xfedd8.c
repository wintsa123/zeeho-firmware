// 功能：实现 CsrBtMapcAppDeinit：清理、释放相关资源或注销对象；调用 CsrSchedMessageGet、CsrBtMapcFreeUpstreamMessageContents、CsrPmemFree、FUN_000fbfb0、CsrBtFclose，根据条件分支处理，包含循环遍历。
// 名称：CsrBtMapcAppDeinit
// 地址：0xfedd8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcAppDeinit(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short local_22;
  undefined4 local_20;
  int local_1c;

  iVar4 = *param_1;
  local_22 = 0;
  local_1c = __stack_chk_guard;
  local_20 = 0;
  while (iVar1 = CsrSchedMessageGet(&local_22,&local_20), iVar1 != 0) {
    if (local_22 == 300) {
      CsrBtMapcFreeUpstreamMessageContents(300,local_20);
    }
    CsrPmemFree(local_20);
  }
  uVar3 = 0;
  if (*(char *)(iVar4 + 9) != '\0') {
    do {
      iVar2 = uVar3 * 0x1484;
      FUN_000fbfb0(*(int *)(iVar4 + 0xc) + iVar2);
      iVar1 = *(int *)(iVar4 + 0xc) + iVar2;
      if (*(int *)(iVar1 + 0x44) != 0) {
        CsrBtFclose();
        iVar1 = *(int *)(iVar4 + 0xc) + iVar2;
      }
      CsrPmemFree(*(undefined4 *)(iVar1 + 0x38));
      uVar3 = uVar3 + 1 & 0xff;
      CsrPmemFree(*(undefined4 *)(*(int *)(iVar4 + 0xc) + iVar2 + 0x34));
      CsrPmemFree(*(undefined4 *)(*(int *)(iVar4 + 0xc) + iVar2 + 0x18));
      CsrPmemFree(*(undefined4 *)(*(int *)(iVar4 + 0xc) + iVar2 + 0x2c));
      CsrPmemFree(*(undefined4 *)(iVar2 + *(int *)(iVar4 + 0xc) + 0x30));
    } while (uVar3 < *(byte *)(iVar4 + 9));
  }
  CsrPmemFree(iVar4);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
