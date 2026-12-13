// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：FUN_004a6d0c
// 地址：0x4a6d0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004a6d0c(int *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int local_24;
  int local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if (param_1 == (int *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_crypto.c:25"
    ;
    piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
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
    iVar5 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar5 + 4) = pcVar4;
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar2 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  else if (*param_1 == 0) {
    uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_20 = 0;
    iVar5 = FUN_004f789c(&local_20,0x960);
    if (iVar5 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      iVar5 = FUN_004f3dc8(&local_20);
      if (iVar5 < 0) {
        uVar6 = 0xffffffff;
      }
      else {
        local_24 = local_20;
        memset(&local_20,0,0x10);
        iVar5 = FUN_00515720(local_24 + 0x10);
        if (iVar5 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          iVar5 = FUN_00515720(local_24 + 0x4a0);
          if (iVar5 < 0) {
            uVar6 = 0xffffffff;
          }
          else {
            iVar5 = FUN_00502504(local_24 + 4);
            if (iVar5 < 0) {
              uVar6 = 0xffffffff;
            }
            else {
              iVar5 = FUN_00502504(local_24 + 8);
              if (iVar5 < 0) {
                uVar6 = 0xffffffff;
              }
              else {
                uVar6 = FUN_004a6f68(local_24);
                cVar1 = FUN_004fbab4(uVar6);
                if (cVar1 == '\x01') {
                  *param_1 = local_24;
                  local_24 = 0;
                  uVar6 = 0;
                }
                else {
                  uVar6 = 0xffffffff;
                }
              }
            }
          }
        }
        FUN_004a71e4(&local_24);
      }
    }
    FUN_004f89f4(&local_20);
  }
  else {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_crypto.c:26"
    ;
    piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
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
    iVar5 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar5 + 4) = pcVar4;
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar2 = 0x1800000a;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  return uVar6;
}
