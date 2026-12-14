// 功能：实现 EC_POINT_dbl：处理相关业务逻辑；调用 ERR_put_error，使用字符串 "ec_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：EC_POINT_dbl
// 地址：0x1fea3c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_POINT_dbl(EC_GROUP *group,EC_POINT *r,EC_POINT *a,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = *(int *)group;
  if (*(code **)(iVar1 + 0x5c) == (code *)0x0) {
    ERR_put_error(0x10,0x73,0x42,"ec_lib.c",0x420);
    return 0;
  }
  if ((iVar1 == *(int *)r) && (iVar1 == *(int *)a)) {
                    /* WARNING: Could not recover jumptable at 0x001fea5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)(iVar1 + 0x5c))();
    return iVar1;
  }
  ERR_put_error(0x10,0x73,0x65,"ec_lib.c",0x424);
  return 0;
}
