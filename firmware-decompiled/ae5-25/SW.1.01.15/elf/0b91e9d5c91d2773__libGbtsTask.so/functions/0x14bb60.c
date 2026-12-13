// 功能：功能未能确认；可见对 CsrBtCml2caConnectReq_struct、CsrBtCmPutMessageDownstream 的调用。
// 名称：FUN_0014bb60
// 地址：0x14bb60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0014bb60(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtCml2caConnectReq_struct
            (*(undefined2 *)(param_1 + 0xe),*(undefined4 *)(param_1 + 0x10),
             *(undefined4 *)(param_1 + 0x14),param_2,param_2,0,*(undefined2 *)(param_1 + 0x8a),0,
             0xffff);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
