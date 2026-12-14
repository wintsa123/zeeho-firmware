// 功能：实现 CsrBtUtilBllFreeLinkedListEntryByDataPointer：清理、释放相关资源或注销对象；调用 CsrBtUtilBllGetNofEntriesEx、CsrBtUtilBllGetEntryPtrFromIndexEx、CsrBtUtilBllFreeLinkedListEntryEx、__stack_chk_fail，根据条件分支处理，包含循环遍历。
// 名称：CsrBtUtilBllFreeLinkedListEntryByDataPointer
// 地址：0x28dbd8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilBllFreeLinkedListEntryByDataPointer(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrBtUtilBllGetNofEntriesEx();
  if (uVar2 != 0) {
    uVar4 = 0;
    do {
      piVar3 = (int *)CsrBtUtilBllGetEntryPtrFromIndexEx(param_1,uVar4);
      if ((piVar3 != (int *)0x0) && (*piVar3 == param_2)) {
        uVar2 = uVar2 - 1;
        param_1 = CsrBtUtilBllFreeLinkedListEntryEx(param_1,uVar4,param_3);
        uVar4 = uVar4 - 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
