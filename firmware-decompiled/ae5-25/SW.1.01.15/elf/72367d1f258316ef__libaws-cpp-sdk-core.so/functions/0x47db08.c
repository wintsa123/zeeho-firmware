// 功能：功能未能确认；可见对 RSA_verify、__tls_get_addr 的调用。
// 名称：FUN_0047db08
// 地址：0x47db08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0047db08(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  RSA *rsa;
  undefined4 uVar6;
  uint m_length;
  uint siglen;
  uchar *sigbuf;
  uchar auStack_64 [64];
  int local_24;
  byte local_1d;
  undefined4 local_1c;

  local_1d = 0;
  local_24 = 0;
  iVar1 = FUN_0050e5c2(*(undefined4 *)(param_2 + 4),&local_1d);
  if (iVar1 < 0) {
    uVar6 = 0xffffffff;
  }
  else {
    iVar1 = FUN_0047d414(*(undefined4 *)(param_2 + 4),&local_24);
    if (iVar1 < 0) {
      uVar6 = 0xffffffff;
    }
    else if (local_1d < 0x41) {
      local_1c = param_1;
      iVar5 = FUN_00512938(param_2,auStack_64,local_1d);
      iVar1 = local_24;
      if (iVar5 < 0) {
        uVar6 = 0xffffffff;
      }
      else {
        m_length = (uint)local_1d;
        sigbuf = (uchar *)*param_3;
        siglen = param_3[1];
        rsa = (RSA *)FUN_0047c030(local_1c);
        iVar1 = RSA_verify(iVar1,auStack_64,m_length,sigbuf,siglen,rsa);
        if (iVar1 == 1) {
          uVar6 = 0;
        }
        else {
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar2 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_rsa_signing.c:111"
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
          iVar1 = __tls_get_addr(&PTR_006714f0);
          *(char **)(iVar1 + 4) = pcVar4;
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
          *puVar2 = 0x1400001f;
          s2n_calculate_stacktrace();
          uVar6 = 0xffffffff;
        }
      }
    }
    else {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_rsa_signing.c:103"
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
      iVar1 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar1 + 4) = pcVar4;
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar2 = 0x1800000a;
      s2n_calculate_stacktrace();
      uVar6 = 0xffffffff;
    }
  }
  return uVar6;
}
