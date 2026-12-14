// 功能：实现 BIO_puts：处理相关业务逻辑；调用 ERR_put_error、CARRY4，使用字符串 "crypto/bio/bio_lib.c"，并访问全局量 LAB_0007d400，根据条件分支处理。
// 名称：BIO_puts
// 地址：0x7d368
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_puts(BIO *bp,char *buf)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long in_r2;
  long extraout_r2;
  long extraout_r2_00;
  _func_741 *p_Var4;
  code *pcVar5;
  BIO_METHOD *pBVar6;
  _func_745 *p_Var7;
  uint local_1c;

  local_1c = 0;
  if (((bp == (BIO *)0x0) || (bp->method == (BIO_METHOD *)0x0)) ||
     (bp->method->ctrl == (_func_741 *)0x0)) {
    ERR_put_error(0x20,0x6e,0x79,"crypto/bio/bio_lib.c",0x189);
    return -2;
  }
  pcVar5 = (code *)bp->cb_arg;
  if (bp->callback == (_func_745 *)0x0) {
    if (pcVar5 != (code *)0x0) goto LAB_0007d400;
  }
  else {
    if (pcVar5 == (code *)0x0) {
      iVar1 = (*bp->callback)(bp,4,buf,0,0,1);
      in_r2 = extraout_r2;
    }
    else {
LAB_0007d400:
      iVar1 = (*pcVar5)(bp,4,buf,0,0,0,1,0);
      in_r2 = extraout_r2_00;
    }
    if (iVar1 < 1) {
      return iVar1;
    }
  }
  if (bp->shutdown == 0) {
    ERR_put_error(0x20,0x6e,0x78,"crypto/bio/bio_lib.c",0x194);
    return -2;
  }
  p_Var4 = bp->method->ctrl;
  uVar2 = (*p_Var4)(bp,(int)buf,in_r2,p_Var4);
  p_Var7 = bp->callback;
  if ((int)uVar2 < 1) {
    pcVar5 = (code *)bp->cb_arg;
    if (p_Var7 == (_func_745 *)0x0) {
      if (pcVar5 == (code *)0x0) {
        return uVar2;
      }
    }
    else if (pcVar5 == (code *)0x0) {
      if ((uVar2 != 0) && (uVar2 = local_1c, (int)local_1c < 0)) {
        return -1;
      }
      goto LAB_0007d426;
    }
  }
  else {
    pBVar6 = bp[1].method;
    bp[1].method = (BIO_METHOD *)((int)&pBVar6->type + uVar2);
    bp[1].callback = bp[1].callback + ((int)uVar2 >> 0x1f) + (uint)CARRY4((uint)pBVar6,uVar2);
    pcVar5 = (code *)bp->cb_arg;
    local_1c = uVar2;
    if (p_Var7 == (_func_745 *)0x0) {
      if (pcVar5 == (code *)0x0) {
        return uVar2;
      }
    }
    else if (pcVar5 == (code *)0x0) {
LAB_0007d426:
      lVar3 = (*p_Var7)(bp,0x84,buf,0,0,uVar2);
      return lVar3;
    }
    uVar2 = 1;
  }
  uVar2 = (*pcVar5)(bp,0x84,buf,0,0,0,uVar2,&local_1c);
  if ((0 < (int)uVar2) && (uVar2 = local_1c, (int)local_1c < 0)) {
    ERR_put_error(0x20,0x6e,0x66,"crypto/bio/bio_lib.c",0x1a6);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
