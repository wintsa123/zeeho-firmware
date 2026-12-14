// 功能：实现 BIO_gets：处理相关业务逻辑；调用 ERR_put_error，使用字符串 "bio_lib.c"，根据条件分支处理，返回处理结果。
// 名称：BIO_gets
// 地址：0x1b6428
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BIO_gets(BIO *bp,char *buf,int size)

{
  long lVar1;
  int iVar2;
  _func_740 *UNRECOVERED_JUMPTABLE;
  _func_745 *p_Var3;

  if (((bp == (BIO *)0x0) || (bp->method == (BIO_METHOD *)0x0)) ||
     (UNRECOVERED_JUMPTABLE = bp->method->bgets, UNRECOVERED_JUMPTABLE == (_func_740 *)0x0)) {
    ERR_put_error(0x20,0x68,0x79,"bio_lib.c",0x121);
    return -2;
  }
  p_Var3 = bp->callback;
  if (p_Var3 == (_func_745 *)0x0) {
    if (bp->init != 0) {
                    /* WARNING: Could not recover jumptable at 0x001b6490. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (*UNRECOVERED_JUMPTABLE)(bp,buf,size);
      return iVar2;
    }
  }
  else {
    lVar1 = (*p_Var3)(bp,5,buf,size,0,1);
    if (lVar1 < 1) {
      return lVar1;
    }
    if (bp->init != 0) {
      iVar2 = (*bp->method->bgets)(bp,buf,size);
      lVar1 = (*p_Var3)(bp,0x85,buf,size,0,iVar2);
      return lVar1;
    }
  }
  ERR_put_error(0x20,0x68,0x78,"bio_lib.c",299);
  return -2;
}
