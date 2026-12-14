// 功能：实现 CsrBtCleanUpCmL2caConnInst：清理、释放相关资源或注销对象；调用 CsrMblkDestroy、FUN_001ac530、CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCleanUpCmL2caConnInst
// 地址：0x1ac9cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCleanUpCmL2caConnInst(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *param_1;
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x14) != 0) {
      CsrMblkDestroy();
    }
    FUN_001ac530(iVar2);
    CsrPmemFree(*(undefined4 *)(iVar2 + 0x30));
    CsrPmemFree(iVar2);
    *param_1 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
