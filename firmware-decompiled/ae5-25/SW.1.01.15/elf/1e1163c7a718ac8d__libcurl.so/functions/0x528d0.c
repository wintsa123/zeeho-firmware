// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_get_data、BIO_get_shutdown、BIO_set_shutdown，按多分支选择处理路径，返回处理结果。
// 名称：FUN_000528d0
// 地址：0x528d0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_000528d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = BIO_get_data();
  switch(param_2) {
  case 2:
    if (*(int *)(iVar1 + 4) != 0) {
      return 1 - (*(byte *)(*(int *)(iVar1 + 4) + 0x14) & 1);
    }
switchD_000528e2_caseD_b:
    return 1;
  default:
    return 0;
  case 8:
    iVar1 = BIO_get_shutdown(param_1);
    return iVar1;
  case 9:
    BIO_set_shutdown(param_1,param_3);
    return 1;
  case 0xb:
  case 0xc:
    goto switchD_000528e2_caseD_b;
  }
}
