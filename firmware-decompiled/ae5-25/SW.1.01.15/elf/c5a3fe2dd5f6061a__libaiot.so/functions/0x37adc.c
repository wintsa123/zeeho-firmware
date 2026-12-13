// 功能：功能未能确认；可见对 mbedtls_ssl_close_notify、mbedtls_x509_crt_free 的调用。
// 名称：adapter_network_deinit
// 地址：0x37adc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 adapter_network_deinit(int *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 == (int *)0x0) || (iVar2 = *param_1, iVar2 == 0)) {
    uVar1 = 0xfffff0ff;
  }
  else {
    if (*(int *)(iVar2 + 0xc) != 0) {
      (**(code **)(DAT_000559d4 + 4))();
      *(undefined4 *)(iVar2 + 0xc) = 0;
    }
    mbedtls_ssl_close_notify(iVar2 + 0x34);
    if ((*(int **)(iVar2 + 8) != (int *)0x0) && (**(int **)(iVar2 + 8) == 1)) {
      mbedtls_x509_crt_free(iVar2 + 0x1a4);
      mbedtls_x509_crt_free(iVar2 + 0x2dc);
      mbedtls_pk_free(iVar2 + 0x414);
    }
    mbedtls_ssl_free(iVar2 + 0x34);
    mbedtls_ssl_config_free(iVar2 + 0x100);
    DAT_000559d8 = 0;
    DAT_000559dc = 0;
    if (*(int *)(iVar2 + 0x28) != 0) {
      (**(code **)(DAT_000559d4 + 4))();
      *(undefined4 *)(iVar2 + 0x28) = 0;
    }
    if (*(int *)(iVar2 + 0x2c) != 0) {
      (**(code **)(DAT_000559d4 + 4))();
      *(undefined4 *)(iVar2 + 0x2c) = 0;
    }
    if (*(int *)(iVar2 + 8) != 0) {
      (**(code **)(DAT_000559d4 + 4))();
      *(undefined4 *)(iVar2 + 8) = 0;
    }
    core_log(DAT_000559d4,0xfffff000,"adapter_network_deinit\r\n");
    (**(code **)(DAT_000559d4 + 0x24))(iVar2);
    (**(code **)(DAT_000559d4 + 4))(iVar2);
    uVar1 = 0;
    *param_1 = 0;
  }
  return uVar1;
}
