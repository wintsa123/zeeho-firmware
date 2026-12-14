// 功能：实现 DH_new_by_nid：初始化、分配或创建对象并建立所需关联；调用 DH_new、ERR_put_error，使用字符串 "crypto/dh/dh_rfc7919.c"，并访问全局量 DAT_001c6bd4，按多分支选择处理路径。
// 名称：DH_new_by_nid
// 地址：0xad9d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

DH * DH_new_by_nid(undefined4 param_1)

{
  DH *pDVar1;
  long lVar2;
  int iVar3;

  switch(param_1) {
  case 0x466:
    pDVar1 = DH_new();
    if (pDVar1 == (DH *)0x0) {
      return (DH *)0x0;
    }
    iVar3 = 0x6d4;
    lVar2 = 0xe1;
    break;
  case 0x467:
    pDVar1 = DH_new();
    if (pDVar1 == (DH *)0x0) {
      return (DH *)0x0;
    }
    iVar3 = 0x568;
    lVar2 = 0x113;
    break;
  case 0x468:
    pDVar1 = DH_new();
    if (pDVar1 == (DH *)0x0) {
      return (DH *)0x0;
    }
    iVar3 = 0x3c4;
    lVar2 = 0x145;
    break;
  case 0x469:
    pDVar1 = DH_new();
    if (pDVar1 == (DH *)0x0) {
      return (DH *)0x0;
    }
    iVar3 = 0x3d4;
    lVar2 = 0x177;
    break;
  case 0x46a:
    pDVar1 = DH_new();
    if (pDVar1 == (DH *)0x0) {
      return (DH *)0x0;
    }
    iVar3 = 0x778;
    lVar2 = 400;
    break;
  default:
    ERR_put_error(5,0x68,0x72,"crypto/dh/dh_rfc7919.c",0x2a);
    return (DH *)0x0;
  }
  pDVar1->p = *(BIGNUM **)((int)&__DT_PLTGOT + iVar3);
  pDVar1->g = (BIGNUM *)&DAT_001c6bd4;
  pDVar1->length = lVar2;
  return pDVar1;
}
