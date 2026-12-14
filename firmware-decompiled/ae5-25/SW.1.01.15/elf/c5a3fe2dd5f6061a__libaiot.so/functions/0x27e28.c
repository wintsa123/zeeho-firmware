// 功能：实现 mbedtls_ssl_check_cert_usage：检查条件或比较数据并返回判断结果；调用 mbedtls_x509_crt_check_key_usage、mbedtls_x509_crt_check_extended_key_usage，操作全局量 DAT_0003de97、DAT_0003dea0，按多分支选择处理路径，读写参数对象字段。
// 名称：mbedtls_ssl_check_cert_usage
// 地址：0x27e28
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_ssl_check_cert_usage(undefined4 param_1,int param_2,int param_3,uint *param_4)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  uint *puVar4;

  puVar4 = param_4;
  if (param_3 == 1) {
    puVar4 = (uint *)(*(int *)(param_2 + 0x10) + -1);
    switch(*(int *)(param_2 + 0x10)) {
    case 1:
    case 7:
      uVar3 = 0x20;
      break;
    case 2:
    case 3:
    case 4:
      goto switchD_00027e3c_caseD_2;
    default:
      uVar3 = 0;
      break;
    case 9:
    case 10:
      uVar3 = 8;
    }
  }
  else {
switchD_00027e3c_caseD_2:
    uVar3 = 0x80;
  }
  iVar1 = mbedtls_x509_crt_check_key_usage(param_1,uVar3,param_3,puVar4,param_4);
  uVar3 = 0;
  if (iVar1 != 0) {
    uVar3 = 0xffffffff;
    *param_4 = *param_4 | 0x800;
  }
  if (param_3 == 1) {
    puVar2 = &DAT_0003de97;
  }
  else {
    puVar2 = &DAT_0003dea0;
  }
  iVar1 = mbedtls_x509_crt_check_extended_key_usage(param_1,puVar2,8);
  if (iVar1 != 0) {
    uVar3 = 0xffffffff;
    *param_4 = *param_4 | 0x1000;
  }
  return uVar3;
}
