// 功能：实现 BN_GENCB_call：处理相关业务逻辑；根据条件分支处理，使用常量 0x0021d0dc，返回处理结果。
// 名称：BN_GENCB_call
// 地址：0x21d0bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_GENCB_call(BN_GENCB *cb,int a,int b)

{
  int iVar1;

  if (cb == (BN_GENCB *)0x0) {
    return 1;
  }
  if (cb->ver == 1) {
    if ((cb->cb).cb_1 == (_func_556 *)0x0) {
      return 1;
    }
    (*(cb->cb).cb_1)(a,b,cb->arg);
    return 1;
  }
  if (cb->ver == 2) {
                    /* WARNING: Could not recover jumptable at 0x0021d0dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*(cb->cb).cb_1)(a,b,cb);
    return iVar1;
  }
  return 0;
}
