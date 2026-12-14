// 功能：实现 EC_POINT_dbl：处理相关业务逻辑；调用 ERR_put_error，使用字符串 "crypto/ec/ec_lib.c"，并访问全局量 LAB_000c9e7c，根据条件分支处理。
// 名称：EC_POINT_dbl
// 地址：0xc9e34
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_POINT_dbl(EC_GROUP *group,EC_POINT *r,EC_POINT *a,BN_CTX *ctx)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)group;
  if (*(code **)(iVar1 + 0x60) == (code *)0x0) {
    ERR_put_error(0x10,0x73,0x42,"crypto/ec/ec_lib.c",0x324);
  }
  else {
    if (iVar1 == *(int *)r) {
      iVar2 = *(int *)(group + 0x10);
      if (iVar2 == 0) {
        if (iVar1 == *(int *)a) goto LAB_000c9e7c;
      }
      else if (((iVar2 == *(int *)(r + 4) || *(int *)(r + 4) == 0) && (iVar1 == *(int *)a)) &&
              (iVar2 == *(int *)(a + 4) || *(int *)(a + 4) == 0)) {
LAB_000c9e7c:
                    /* WARNING: Could not recover jumptable at 0x000c9e84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar1 = (**(code **)(iVar1 + 0x60))();
        return iVar1;
      }
    }
    ERR_put_error(0x10,0x73,0x65,"crypto/ec/ec_lib.c",0x328);
  }
  return 0;
}
