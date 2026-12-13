// 功能：功能未能确认；可见对 s2n_config_new_minimal、__tls_get_addr 的调用。
// 名称：s2n_config_new
// 地址：0x496062
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int s2n_config_new(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;

  iVar1 = s2n_config_new_minimal();
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(_FUN_00496118 + 0x49607a);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_config.c:303"
    ;
    piVar3 = (int *)__tls_get_addr(FUN_00496118 + 0x49608c);
    pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
    if (pcVar4 == (char *)0x0) {
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = (char *)(*piVar3 + 0x15);
    }
    else {
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
      pcVar4 = pcVar4 + 1;
    }
    iVar1 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar1 + 4) = pcVar4;
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar2 = 0x18000009;
    s2n_calculate_stacktrace();
    iVar1 = 0;
  }
  else {
    iVar5 = s2n_config_load_system_certs(iVar1);
    if (iVar5 < 0) {
      iVar1 = 0;
    }
  }
  return iVar1;
}
