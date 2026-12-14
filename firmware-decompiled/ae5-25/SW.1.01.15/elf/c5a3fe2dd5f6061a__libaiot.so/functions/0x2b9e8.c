// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls_mpi_init、mbedtls_asn1_get_tag、mbedtls_asn1_get_int、mbedtls_rsa_import_raw、mbedtls_rsa_complete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002b9e8
// 地址：0x2b9e8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_0002b9e8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_38;
  int local_34;
  int local_30;
  undefined1 auStack_2c [16];

  mbedtls_mpi_init(auStack_2c);
  local_30 = param_2;
  iVar1 = mbedtls_asn1_get_tag(&local_30,param_2 + param_3,&local_34,0x30);
  if (iVar1 == 0) {
    iVar3 = local_30 + local_34;
    iVar1 = mbedtls_asn1_get_int(&local_30,iVar3,&local_38);
    if (iVar1 == 0) {
      if (local_38 != 0) {
        return -0x3d80;
      }
      uVar2 = mbedtls_asn1_get_tag(&local_30,iVar3,&local_34,2);
      if ((uVar2 == 0) &&
         (uVar2 = mbedtls_rsa_import_raw(param_1,local_30,local_34,0,0,0,0,0,0,0,0), uVar2 == 0)) {
        local_30 = local_30 + local_34;
        uVar2 = mbedtls_asn1_get_tag(&local_30,iVar3,&local_34,2);
        if ((uVar2 == 0) &&
           (uVar2 = mbedtls_rsa_import_raw(param_1,0,0,0,0,0,0,0,0,local_30,local_34), uVar2 == 0))
        {
          local_30 = local_30 + local_34;
          uVar2 = mbedtls_asn1_get_tag(&local_30,iVar3,&local_34,2);
          if ((uVar2 == 0) &&
             (uVar2 = mbedtls_rsa_import_raw(param_1,0,0,0,0,0,0,local_30,local_34,0,0), uVar2 == 0)
             ) {
            local_30 = local_30 + local_34;
            uVar2 = mbedtls_asn1_get_tag(&local_30,iVar3,&local_34,2);
            if ((uVar2 == 0) &&
               (uVar2 = mbedtls_rsa_import_raw(param_1,0,0,local_30,local_34,0,0,0,0,0,0),
               uVar2 == 0)) {
              local_30 = local_30 + local_34;
              uVar2 = mbedtls_asn1_get_tag(&local_30,iVar3,&local_34,2);
              if ((uVar2 == 0) &&
                 (uVar2 = mbedtls_rsa_import_raw(param_1,0,0,0,0,local_30,local_34,0,0,0,0),
                 uVar2 == 0)) {
                local_30 = local_30 + local_34;
                uVar2 = mbedtls_rsa_complete(param_1);
                if (((uVar2 == 0) &&
                    (((uVar2 = mbedtls_asn1_get_mpi(&local_30,iVar3,auStack_2c), uVar2 == 0 &&
                      (uVar2 = mbedtls_asn1_get_mpi(&local_30,iVar3,auStack_2c), uVar2 == 0)) &&
                     (uVar2 = mbedtls_asn1_get_mpi(&local_30,iVar3,auStack_2c), uVar2 == 0)))) &&
                   (local_30 != iVar3)) {
                  uVar2 = 0xffffc29a;
                }
              }
            }
          }
        }
      }
      mbedtls_mpi_free(auStack_2c);
      if (uVar2 == 0) {
        return 0;
      }
      if ((uVar2 & 0xff80) == 0) {
        iVar1 = uVar2 - 0x3d00;
      }
      else {
        iVar1 = -0x3d00;
      }
      mbedtls_rsa_free(param_1);
      return iVar1;
    }
  }
  return iVar1 + -0x3d00;
}
