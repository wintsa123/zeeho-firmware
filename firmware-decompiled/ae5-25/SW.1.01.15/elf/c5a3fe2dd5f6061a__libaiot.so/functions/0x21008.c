// 功能：内部函数：作为内部辅助例程执行数据处理；调用 mbedtls_md_hmac_reset、mbedtls_md_hmac_update、mbedtls_md_hmac_finish，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021008
// 地址：0x21008
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00021008(undefined4 param_1,undefined4 param_2,int *param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 local_38 [9];

  puVar5 = local_38;
  if ((uint)(param_4 - *param_3) < 0x1c) {
    uVar6 = 0xffff9600;
  }
  else {
    iVar1 = mbedtls_md_hmac_reset();
    if ((((iVar1 == 0) && (iVar1 = mbedtls_md_hmac_update(param_1,param_2,4), iVar1 == 0)) &&
        (iVar1 = mbedtls_md_hmac_update(param_1,param_5,param_6), iVar1 == 0)) &&
       (iVar1 = mbedtls_md_hmac_finish(param_1,local_38), iVar1 == 0)) {
      puVar3 = (undefined4 *)*param_3;
      do {
        puVar4 = puVar3 + 2;
        uVar6 = *puVar5;
        uVar2 = puVar5[1];
        puVar5 = puVar5 + 2;
        *puVar3 = uVar6;
        puVar3[1] = uVar2;
        puVar3 = puVar4;
      } while (puVar5 != local_38 + 6);
      *puVar4 = *puVar5;
      *param_3 = *param_3 + 0x1c;
      uVar6 = 0;
    }
    else {
      uVar6 = 0xffff9400;
    }
  }
  return uVar6;
}
