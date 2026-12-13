// 功能：功能未能确认；可见对 __tls_get_addr、strrchr 的调用。
// 名称：s2n_cert_chain_and_key_new
// 地址：0x475740
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * s2n_cert_chain_and_key_new(void)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 *local_14;

  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_24 = (undefined4 *)0x0;
  iVar1 = FUN_004f789c(&local_24,0x34);
  if (iVar1 < 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    iVar1 = FUN_004f3dc8(&local_24);
    if (iVar1 < 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_34 = 0;
      iVar1 = FUN_004f789c(&local_34,8);
      if (iVar1 < 0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        iVar1 = FUN_004f3dc8(&local_34);
        if (iVar1 < 0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_44 = 0;
          iVar1 = FUN_004f789c(&local_44,0x28);
          if (iVar1 < 0) {
            puVar4 = (undefined4 *)0x0;
          }
          else {
            iVar1 = FUN_004f3dc8(&local_44);
            if (iVar1 < 0) {
              puVar4 = (undefined4 *)0x0;
            }
            else {
              local_48 = 0;
              local_48 = FUN_004f25bc(0x10);
              if (local_48 == 0) {
                puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar4 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_certificate.c:203"
                ;
                piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
                if (pcVar3 == (char *)0x0) {
                  piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar3 = (char *)(*piVar2 + 0x15);
                }
                else {
                  piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
                  pcVar3 = pcVar3 + 1;
                }
                iVar1 = __tls_get_addr(&PTR_006714f0);
                *(char **)(iVar1 + 4) = pcVar3;
                puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                *puVar4 = 0x18000009;
                s2n_calculate_stacktrace();
                puVar4 = (undefined4 *)0x0;
              }
              else {
                local_4c = 0;
                local_4c = FUN_004f25bc(0x10);
                if (local_4c == 0) {
                  puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar4 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_certificate.c:207"
                  ;
                  piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
                  if (pcVar3 == (char *)0x0) {
                    piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                    pcVar3 = (char *)(*piVar2 + 0x15);
                  }
                  else {
                    piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
                    pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
                    pcVar3 = pcVar3 + 1;
                  }
                  iVar1 = __tls_get_addr(&PTR_006714f0);
                  *(char **)(iVar1 + 4) = pcVar3;
                  puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                  *puVar4 = 0x18000009;
                  s2n_calculate_stacktrace();
                  puVar4 = (undefined4 *)0x0;
                }
                else {
                  local_14 = local_24;
                  *local_24 = local_34;
                  local_24[1] = local_44;
                  local_24[0xb] = local_48;
                  local_24[10] = local_4c;
                  memset(&local_24,0,0x10);
                  memset(&local_34,0,0x10);
                  memset(&local_44,0,0x10);
                  local_48 = 0;
                  local_4c = 0;
                  puVar4 = local_14;
                }
                FUN_004f3428(&local_4c);
              }
              FUN_004f3428(&local_48);
            }
          }
          FUN_004f89f4(&local_44);
        }
      }
      FUN_004f89f4(&local_34);
    }
  }
  FUN_004f89f4(&local_24);
  return puVar4;
}
