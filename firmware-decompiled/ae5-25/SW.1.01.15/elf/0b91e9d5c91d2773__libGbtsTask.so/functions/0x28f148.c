// 功能：实现 CsrBtUtilSdcRfcDeinit：清理、释放相关资源或注销对象；调用 FUN_0028e2b4、CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtUtilSdcRfcDeinit
// 地址：0x28f148
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdcRfcDeinit(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *param_1;
  if (iVar2 != 0) {
    FUN_0028e2b4(iVar2,*(undefined4 *)(iVar2 + 0x18));
    CsrPmemFree(iVar2);
    *param_1 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
