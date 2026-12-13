// 功能：功能未能确认；可见对 s2n_config_free_cert_chain_and_key、s2n_config_free_dhparams 的调用。
// 名称：FUN_00495558
// 地址：0x495558
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x004955f2) */

undefined4 FUN_00495558(byte *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;

  FUN_004ec224(param_1 + 0xb0);
  *param_1 = *param_1 & 0xdf;
  iVar2 = FUN_00496334(param_1);
  if (iVar2 < 0) {
    uVar6 = 0xffffffff;
  }
  else {
    iVar2 = s2n_config_free_cert_chain_and_key(param_1);
    if (iVar2 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      iVar2 = s2n_config_free_dhparams(param_1);
      if (iVar2 < 0) {
        uVar6 = 0xffffffff;
      }
      else {
        iVar2 = FUN_004f89f4(param_1 + 0x18);
        if (iVar2 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          uVar6 = FUN_004f5ff4(*(undefined4 *)(param_1 + 8));
          cVar1 = FUN_004fbab4(uVar6);
          if (cVar1 == '\x01') {
            if (param_1 == (byte *)0x0) {
              puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar3 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_config.c:129"
              ;
              piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
              pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
              if (pcVar5 == (char *)0x0) {
                piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                pcVar5 = (char *)(*piVar4 + 0x15);
              }
              else {
                piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                pcVar5 = pcVar5 + 1;
              }
              iVar2 = __tls_get_addr(&PTR_006714f0);
              *(char **)(iVar2 + 4) = pcVar5;
              puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
              *puVar3 = 0x18000009;
              s2n_calculate_stacktrace();
              uVar6 = 0xffffffff;
            }
            else {
              memset(param_1,0,0x100);
              uVar6 = 0;
            }
          }
          else {
            uVar6 = 0xffffffff;
          }
        }
      }
    }
  }
  return uVar6;
}
