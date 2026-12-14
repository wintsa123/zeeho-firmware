// 功能：实现 CsrBtScAddRemoteOobDataReqPrimFree：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScAddRemoteOobDataReqPrimFree
// 地址：0x1876c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScAddRemoteOobDataReqPrimFree(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  CsrPmemFree(*(undefined4 *)(param_1 + 0x14));
  CsrPmemFree(*(undefined4 *)(param_1 + 0x18));
  CsrPmemFree(*(undefined4 *)(param_1 + 0x1c));
  CsrPmemFree(*(undefined4 *)(param_1 + 0x20));
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
