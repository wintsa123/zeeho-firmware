// 功能：实现 BIO_gets：处理相关业务逻辑；调用 ERR_put_error，使用字符串 "crypto/bio/bio_lib.c"，并访问全局量 LAB_0007d54a，根据条件分支处理。
// 名称：BIO_gets
// 地址：0x7d4b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_gets(BIO *bp,char *buf,int size)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  _func_745 *p_Var4;
  uint local_1c;

  local_1c = 0;
  if (((bp == (BIO *)0x0) || (bp->method == (BIO_METHOD *)0x0)) ||
     (bp->method->create == (_func_742 *)0x0)) {
    ERR_put_error(0x20,0x68,0x79,"crypto/bio/bio_lib.c",0x1b6);
    return -2;
  }
  if (size < 0) {
    ERR_put_error(0x20,0x68,0x7d,"crypto/bio/bio_lib.c",0x1bb);
    return 0;
  }
  pcVar3 = (code *)bp->cb_arg;
  if (bp->callback == (_func_745 *)0x0) {
    if (pcVar3 != (code *)0x0) goto LAB_0007d54a;
  }
  else {
    if (pcVar3 == (code *)0x0) {
      iVar1 = (*bp->callback)(bp,5,buf,size,0,1);
    }
    else {
LAB_0007d54a:
      iVar1 = (*pcVar3)(bp,5,buf,size,0,0,1,0);
    }
    if (iVar1 < 1) {
      return iVar1;
    }
  }
  if (bp->shutdown == 0) {
    ERR_put_error(0x20,0x68,0x78,"crypto/bio/bio_lib.c",0x1c6);
    return -2;
  }
  uVar2 = (*bp->method->create)(bp);
  p_Var4 = bp->callback;
  if ((int)uVar2 < 1) {
    pcVar3 = (code *)bp->cb_arg;
    if (p_Var4 == (_func_745 *)0x0) {
      if (pcVar3 == (code *)0x0) {
        return uVar2;
      }
    }
    else if (pcVar3 == (code *)0x0) {
      if ((uVar2 != 0) && (uVar2 = local_1c, (int)local_1c < 0)) {
        return -1;
      }
      goto LAB_0007d570;
    }
  }
  else {
    pcVar3 = (code *)bp->cb_arg;
    local_1c = uVar2;
    if (p_Var4 == (_func_745 *)0x0) {
      if (pcVar3 == (code *)0x0) goto LAB_0007d53a;
    }
    else if (pcVar3 == (code *)0x0) {
LAB_0007d570:
      uVar2 = (*p_Var4)(bp,0x85,buf,size,0,uVar2);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      goto LAB_0007d53a;
    }
    uVar2 = 1;
  }
  iVar1 = (*pcVar3)(bp,0x85,buf,size,0,0,uVar2,&local_1c);
  if (iVar1 < 1) {
    return iVar1;
  }
  uVar2 = local_1c;
LAB_0007d53a:
  if ((uint)size < uVar2) {
    return -1;
  }
  return uVar2;
}
