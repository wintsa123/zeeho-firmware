// 功能：实现 xdr_array：处理相关业务逻辑；调用 xdr_u_int、calloc、dcgettext、FUN_41db7a70、free，使用字符串 "out of memory "，并访问全局量 LAB_41e26db0，根据条件分支处理。
// 名称：xdr_array
// 地址：0x41e26d04
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_array(XDR *_xdrs,caddr_t *__addrp,u_int *__sizep,u_int __maxsize,u_int __elsize,
                xdrproc_t __elproc)

{
  bool_t bVar1;
  undefined4 uVar2;
  caddr_t pcVar3;
  uint uVar4;
  uint __nmemb;
  u_int uVar5;

  pcVar3 = *__addrp;
  uVar5 = __maxsize;
  bVar1 = xdr_u_int(_xdrs,__sizep);
  if (bVar1 == 0) {
    return 0;
  }
  __nmemb = *__sizep;
  if ((__maxsize < __nmemb) || ((int)((ulonglong)__elsize * (ulonglong)__nmemb >> 0x20) != 0)) {
    if (_xdrs->x_op != XDR_FREE) {
      return 0;
    }
    if (pcVar3 == (caddr_t)0x0) {
      return 1;
    }
    bVar1 = 1;
    if (__nmemb == 0) goto LAB_41e26db0;
LAB_41e26d40:
    uVar4 = 0;
    do {
      uVar4 = uVar4 + 1;
      bVar1 = (*__elproc)(_xdrs,pcVar3,0xffffffff);
      pcVar3 = pcVar3 + __elsize;
    } while ((bVar1 == 0 || uVar4 <= __nmemb) && (bVar1 != 0 && __nmemb != uVar4));
  }
  else {
    if (pcVar3 == (caddr_t)0x0) {
      if (_xdrs->x_op == XDR_DECODE) {
        if (__nmemb == 0) {
          return 1;
        }
        pcVar3 = calloc(__nmemb,__elsize);
        *__addrp = pcVar3;
        if (pcVar3 == (caddr_t)0x0) {
          uVar2 = dcgettext(&_libc_intl_domainname,"out of memory\n",5);
          FUN_41db7a70(0,"%s: %s","xdr_array",uVar2,uVar5);
          return 0;
        }
      }
      else {
        if (_xdrs->x_op == XDR_FREE) {
          return 1;
        }
        if (__nmemb == 0) {
          return 1;
        }
      }
      goto LAB_41e26d40;
    }
    bVar1 = 1;
    if (__nmemb != 0) goto LAB_41e26d40;
  }
  if (_xdrs->x_op != XDR_FREE) {
    return bVar1;
  }
LAB_41e26db0:
  free(*__addrp);
  *__addrp = (caddr_t)0x0;
  return bVar1;
}
