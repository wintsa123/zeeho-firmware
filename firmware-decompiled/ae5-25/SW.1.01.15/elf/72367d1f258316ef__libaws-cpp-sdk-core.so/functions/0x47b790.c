// 功能：功能未能确认；可见对 d2i_AutoPrivateKey、d2i_PrivateKey 的调用。
// 名称：FUN_0047b790
// 地址：0x47b790
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0047b790(int param_1,int *param_2,int param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  EVP_PKEY *local_20;
  uchar *local_1c;
  int local_18;
  int local_14;

  local_1c = (uchar *)*param_2;
  local_20 = d2i_AutoPrivateKey((EVP_PKEY **)0x0,&local_1c,param_2[1]);
  if (local_20 == (EVP_PKEY *)0x0) {
    local_20 = d2i_PrivateKey(param_3,(EVP_PKEY **)0x0,&local_1c,param_2[1]);
  }
  if (local_20 == (EVP_PKEY *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_pkey.c:156"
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
    *puVar2 = 0x14000017;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
    goto LAB_0047baa4;
  }
  local_14 = (int)local_1c - *param_2;
  if (local_14 != param_2[1]) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_pkey.c:160"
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
    *puVar2 = 0x14000017;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
    goto LAB_0047baa4;
  }
  local_18 = EVP_PKEY_base_id(local_20);
  if (local_18 == 0x390) {
    uVar6 = FUN_0047d35c(param_1);
    cVar1 = FUN_004fbab4(uVar6);
    if (cVar1 != '\x01') {
      uVar6 = 0xffffffff;
      goto LAB_0047baa4;
    }
    uVar6 = FUN_0047d2a4(param_1,local_20);
    cVar1 = FUN_004fbab4(uVar6);
    if (cVar1 != '\x01') {
      uVar6 = 0xffffffff;
      goto LAB_0047baa4;
    }
  }
  else {
    if (0x390 < local_18) {
LAB_0047ba02:
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_pkey.c:178"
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
      *puVar2 = 0x14000017;
      s2n_calculate_stacktrace();
      uVar6 = 0xffffffff;
      goto LAB_0047baa4;
    }
    if (local_18 == 6) {
      uVar6 = FUN_0047d148(param_1);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 != '\x01') {
        uVar6 = 0xffffffff;
        goto LAB_0047baa4;
      }
      uVar6 = FUN_0047d078(param_1,local_20);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 != '\x01') {
        uVar6 = 0xffffffff;
        goto LAB_0047baa4;
      }
    }
    else {
      if (local_18 != 0x198) goto LAB_0047ba02;
      uVar6 = FUN_0050c214(param_1);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 != '\x01') {
        uVar6 = 0xffffffff;
        goto LAB_0047baa4;
      }
      uVar6 = FUN_0050c074(param_1,local_20);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 != '\x01') {
        uVar6 = 0xffffffff;
        goto LAB_0047baa4;
      }
    }
  }
  *(EVP_PKEY **)(param_1 + 4) = local_20;
  local_20 = (EVP_PKEY *)0x0;
  uVar6 = 0;
LAB_0047baa4:
  FUN_0047abb8(&local_20);
  return uVar6;
}
