// 功能：功能未能确认；可见对 TS_ACCURACY_dup、ERR_put_error 的调用。
// 名称：TS_TST_INFO_set_accuracy
// 地址：0x153c14
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_TST_INFO_set_accuracy(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x14) != param_2) {
    iVar1 = TS_ACCURACY_dup(param_2);
    if (iVar1 == 0) {
      ERR_put_error(0x2f,0x89,0x41,"crypto/ts/ts_rsp_utils.c",0xa0);
      return 0;
    }
    TS_ACCURACY_free(*(undefined4 *)(param_1 + 0x14));
    *(int *)(param_1 + 0x14) = iVar1;
  }
  return 1;
}
