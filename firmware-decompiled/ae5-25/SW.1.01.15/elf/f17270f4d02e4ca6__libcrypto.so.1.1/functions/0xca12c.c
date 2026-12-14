// 功能：实现 EC_POINT_cmp：处理相关业务逻辑；调用 ERR_put_error，使用字符串 "crypto/ec/ec_lib.c"，并访问全局量 LAB_000ca176，根据条件分支处理。
// 名称：EC_POINT_cmp
// 地址：0xca12c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_POINT_cmp(EC_GROUP *group,EC_POINT *a,EC_POINT *b,BN_CTX *ctx)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)group;
  if (*(code **)(iVar1 + 0x70) == (code *)0x0) {
    ERR_put_error(0x10,0x71,0x42,"crypto/ec/ec_lib.c",0x362);
  }
  else {
    if (iVar1 == *(int *)a) {
      iVar2 = *(int *)(group + 0x10);
      if (iVar2 == 0) {
        if (iVar1 == *(int *)b) goto LAB_000ca176;
      }
      else if (((iVar2 == *(int *)(a + 4) || *(int *)(a + 4) == 0) && (iVar1 == *(int *)b)) &&
              (iVar2 == *(int *)(b + 4) || *(int *)(b + 4) == 0)) {
LAB_000ca176:
                    /* WARNING: Could not recover jumptable at 0x000ca17e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar1 = (**(code **)(iVar1 + 0x70))();
        return iVar1;
      }
    }
    ERR_put_error(0x10,0x71,0x65,"crypto/ec/ec_lib.c",0x366);
  }
  return -1;
}
