// 功能：实现 EC_POINT_set_affine_coordinates_GFp：设置、写入或发送数据；调用 ERR_put_error、EC_POINT_is_on_curve，使用字符串 "ec_lib.c"，根据条件分支处理，返回处理结果。
// 名称：EC_POINT_set_affine_coordinates_GFp
// 地址：0x1feb9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_POINT_set_affine_coordinates_GFp(EC_GROUP *group,EC_POINT *p,BIGNUM *x,BIGNUM *y,BN_CTX *ctx)

{
  int iVar1;
  int iVar2;
  code *pcVar3;

  pcVar3 = *(code **)(*(int *)group + 0x44);
  if (pcVar3 == (code *)0x0) {
    ERR_put_error(0x10,0x7c,0x42,"ec_lib.c",0x3bb);
    return 0;
  }
  if (*(int *)group != *(int *)p) {
    ERR_put_error(0x10,0x7c,0x65,"ec_lib.c",0x3c0);
    return 0;
  }
  iVar1 = (*pcVar3)();
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = EC_POINT_is_on_curve(group,p,ctx);
    if (iVar2 < 1) {
      ERR_put_error(0x10,0x7c,0x6b,"ec_lib.c",0x3c8);
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
  }
  return iVar2;
}
