// 功能：内部函数：作为内部辅助例程执行数据处理；调用 mbedtls_asn1_get_alg、mbedtls_oid_get_pk_alg，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002bbe0
// 地址：0x2bbe0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_0002bbe0(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  undefined4 uStack_1c;
  int *piStack_18;
  int *piStack_14;

  param_4[0] = 0;
  param_4[1] = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  uStack_1c = param_2;
  piStack_18 = param_3;
  piStack_14 = param_4;
  iVar1 = mbedtls_asn1_get_alg(param_1,param_2,&uStack_1c,param_4,param_1);
  if (iVar1 == 0) {
    iVar1 = mbedtls_oid_get_pk_alg(&uStack_1c,param_3);
    if (iVar1 == 0) {
      iVar1 = 0;
      if (*param_3 == 1) {
        if ((*param_4 == 5) || (*param_4 == 0)) {
          if (param_4[1] != 0) {
            iVar1 = -0x3a80;
          }
        }
        else {
          iVar1 = -0x3a80;
        }
      }
    }
    else {
      iVar1 = -0x3c80;
    }
  }
  else {
    iVar1 = iVar1 + -0x3a80;
  }
  return iVar1;
}
