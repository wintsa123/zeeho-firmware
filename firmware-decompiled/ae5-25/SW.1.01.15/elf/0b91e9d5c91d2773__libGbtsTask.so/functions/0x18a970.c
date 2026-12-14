// 功能：实现 CsrBtScSetEncryptionKeySizeReqHandler：检查条件或比较数据并返回判断结果；调用 CsrBtCmSmSetEncryptionKeySizeReq_struct、CsrBtCmPutMessageDownstream、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScSetEncryptionKeySizeReqHandler
// 地址：0x18a970
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSetEncryptionKeySizeReqHandler(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtCmSmSetEncryptionKeySizeReq_struct
            (*(undefined1 *)(*(int *)(param_1 + 0x20) + 2),
             *(undefined1 *)(*(int *)(param_1 + 0x20) + 3));
  CsrBtCmPutMessageDownstream();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
