// 功能：实现 EC_POINTs_make_affine：处理相关业务逻辑；调用 ERR_put_error，使用字符串 "crypto/ec/ec_lib.c"，并访问全局量 LAB_000ca3ce，根据条件分支处理。
// 名称：EC_POINTs_make_affine
// 地址：0xca3ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_POINTs_make_affine(EC_GROUP *group,size_t num,EC_POINT **points,BN_CTX *ctx)

{
  EC_POINT **ppEVar1;
  int iVar2;
  size_t sVar3;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)group + 0x78);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    ERR_put_error(0x10,0x88,0x42,"crypto/ec/ec_lib.c",0x37f);
    return 0;
  }
  ppEVar1 = points + -1;
  sVar3 = 0;
  if (num != 0) {
    do {
      ppEVar1 = ppEVar1 + 1;
      if (*(int *)group != *(int *)*ppEVar1) {
LAB_000ca3ce:
        ERR_put_error(0x10,0x88,0x65,"crypto/ec/ec_lib.c",900);
        return 0;
      }
      sVar3 = sVar3 + 1;
      if ((*(int *)(group + 0x10) != 0) &&
         (iVar2 = *(int *)(*ppEVar1 + 4), *(int *)(group + 0x10) != iVar2 && iVar2 != 0))
      goto LAB_000ca3ce;
    } while (num != sVar3);
  }
                    /* WARNING: Could not recover jumptable at 0x000ca404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*UNRECOVERED_JUMPTABLE)();
  return iVar2;
}
