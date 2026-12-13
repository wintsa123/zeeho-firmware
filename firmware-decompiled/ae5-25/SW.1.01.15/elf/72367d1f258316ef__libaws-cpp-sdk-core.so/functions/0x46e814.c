// 功能：功能未能确认；可见对 aws_logger_get 的调用。
// 名称：aws_tls_ctx_options_init_client_mtls_pkcs12_from_path
// 地址：0x46e814
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_tls_ctx_options_init_client_mtls_pkcs12_from_path
          (void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;

  memset(param_1,0,0x54);
  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x404), 1 < uVar2)) {
    (**(code **)*piVar1)
              (piVar1,2,0x404,"static: This platform does not support PKCS#12 files.",param_4,
               param_3,param_2);
  }
  uVar3 = FUN_0046e16c(0x35);
  return uVar3;
}
