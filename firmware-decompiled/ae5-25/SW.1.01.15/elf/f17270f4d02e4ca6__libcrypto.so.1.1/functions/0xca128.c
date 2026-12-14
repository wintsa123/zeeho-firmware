// 功能：实现 EC_POINT_set_affine_coordinates_GF2m：设置、写入或发送数据；调用 ERR_put_error、EC_POINT_is_on_curve，使用字符串 "crypto/ec/ec_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：EC_POINT_set_affine_coordinates_GF2m
// 地址：0xca128
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
EC_POINT_set_affine_coordinates_GF2m
          (EC_GROUP *param_1,EC_POINT *param_2,undefined4 param_3,undefined4 param_4,BN_CTX *param_5
          )

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;

  pcVar3 = *(code **)(*(int *)param_1 + 0x48);
  if (pcVar3 == (code *)0x0) {
    ERR_put_error(0x10,0x126,0x42,"crypto/ec/ec_lib.c",0x2c7);
    uVar1 = 0;
  }
  else if ((*(int *)param_1 == *(int *)param_2) &&
          ((*(int *)(param_1 + 0x10) == 0 ||
           (*(int *)(param_2 + 4) == 0 || *(int *)(param_1 + 0x10) == *(int *)(param_2 + 4))))) {
    iVar2 = (*pcVar3)(param_1,param_2,param_3,param_4,param_5);
    uVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = EC_POINT_is_on_curve(param_1,param_2,param_5);
      if (iVar2 < 1) {
        ERR_put_error(0x10,0x126,0x6b,"crypto/ec/ec_lib.c",0x2d3);
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
    }
  }
  else {
    ERR_put_error(0x10,0x126,0x65,"crypto/ec/ec_lib.c",0x2cc);
    uVar1 = 0;
  }
  return uVar1;
}
