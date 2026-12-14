// 功能：实现 CsrBtGattFreeAppScanFilters：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtGattFreeAppScanFilters
// 地址：0x2e2fb4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattFreeAppScanFilters(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x48) != 0) {
    uVar4 = 0;
    CsrPmemFree(*(undefined4 *)(*(int *)(param_1 + 0x48) + 8));
    iVar2 = *(int *)(param_1 + 0x48);
    *(undefined1 *)(iVar2 + 6) = 0;
    iVar3 = *(int *)(param_1 + 0x48);
    *(undefined4 *)(iVar2 + 8) = 0;
    if (*(char *)(iVar3 + 0xc) != '\0') {
      do {
        iVar2 = uVar4 * 8;
        uVar4 = uVar4 + 1 & 0xff;
        CsrPmemFree(*(undefined4 *)(*(int *)(iVar3 + 0x10) + iVar2 + 4));
        iVar3 = *(int *)(param_1 + 0x48);
      } while (uVar4 < *(byte *)(iVar3 + 0xc));
    }
    CsrPmemFree(*(undefined4 *)(iVar3 + 0x10));
    iVar2 = *(int *)(param_1 + 0x48);
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined1 *)(iVar2 + 0xc) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
