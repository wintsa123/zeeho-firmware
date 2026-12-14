// 功能：实现 CsrBtPacPullVcardListReqSizeof：处理相关业务逻辑；调用 CsrConverterUcs2ByteStrLen、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtPacPullVcardListReqSizeof
// 地址：0x23fad8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacPullVcardListReqSizeof(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = CsrConverterUcs2ByteStrLen(*(undefined4 *)(param_1 + 4));
    iVar2 = iVar2 + *(ushort *)(param_1 + 0x10) + 0x26;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
