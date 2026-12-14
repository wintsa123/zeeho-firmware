// 功能：实现 BIO_ctrl：处理相关业务逻辑；调用 ERR_put_error，使用字符串 "bio_lib.c"，根据条件分支处理，返回处理结果。
// 名称：BIO_ctrl
// 地址：0x1b6504
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

long BIO_ctrl(BIO *bp,int cmd,long larg,void *parg)

{
  long lVar1;
  _func_745 *p_Var2;
  _func_741 *UNRECOVERED_JUMPTABLE;

  lVar1 = 0;
  if (bp != (BIO *)0x0) {
    if ((bp->method == (BIO_METHOD *)0x0) ||
       (UNRECOVERED_JUMPTABLE = bp->method->ctrl, UNRECOVERED_JUMPTABLE == (_func_741 *)0x0)) {
      ERR_put_error(0x20,0x67,0x79,"bio_lib.c",0x15d);
      lVar1 = -2;
    }
    else {
      p_Var2 = bp->callback;
      if (p_Var2 == (_func_745 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001b6572. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        lVar1 = (*UNRECOVERED_JUMPTABLE)(bp,cmd,larg,parg);
        return lVar1;
      }
      lVar1 = (*p_Var2)(bp,6,parg,cmd,larg,1);
      if (0 < lVar1) {
        lVar1 = (*bp->method->ctrl)(bp,cmd,larg,parg);
        lVar1 = (*p_Var2)(bp,0x86,parg,cmd,larg,lVar1);
      }
    }
  }
  return lVar1;
}
