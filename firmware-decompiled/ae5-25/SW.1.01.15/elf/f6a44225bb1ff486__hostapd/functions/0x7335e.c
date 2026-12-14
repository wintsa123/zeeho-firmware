// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000337a0、snprintf、SSL_set_cipher_list、FUN_00070f1c，使用字符串 "TLS: Unsupported cipher selection: %d"，并访问全局量 PTR_s_RC4_SHA_000b5e04，根据条件分支处理。
// 名称：FUN_0007335e
// 地址：0x7335e
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007335e(undefined4 param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *param0;
  char local_214;
  char acStack_213 [499];
  undefined1 auStack_20 [4];

  if (((param_2 != 0) && (*(int *)(param_2 + 0xc) != 0)) && (param_3 != 0)) {
    pcVar4 = (char *)(param_3 + -1);
    param0 = &local_214;
    local_214 = '\0';
    while( true ) {
      pcVar4 = pcVar4 + 1;
      if (*pcVar4 == '\0') break;
      uVar3 = (uint)(byte)(*pcVar4 - 1);
      if (5 < uVar3) {
        FUN_000337a0(2,"TLS: Unsupported cipher selection: %d");
        return 0xffffffff;
      }
      puVar1 = (undefined1 *)
               snprintf(param0,(size_t)(auStack_20 + -(int)param0),":%s",
                        (&PTR_s_RC4_SHA_000b5e04)[uVar3]);
      if (((int)puVar1 < 0) || (auStack_20 + -(int)param0 <= puVar1)) break;
      param0 = param0 + (int)puVar1;
    }
    if (local_214 == '\0') {
      FUN_000337a0(2,"OpenSSL: No ciphers listed");
    }
    else {
      FUN_000337a0(2,"OpenSSL: cipher suites: %s",acStack_213);
      iVar2 = SSL_set_cipher_list(*(SSL **)(param_2 + 0xc),acStack_213);
      if (iVar2 == 1) {
        return 0;
      }
      FUN_00070f1c(3,"tls_connection_set_cipher_list","Cipher suite configuration failed");
    }
  }
  return 0xffffffff;
}
