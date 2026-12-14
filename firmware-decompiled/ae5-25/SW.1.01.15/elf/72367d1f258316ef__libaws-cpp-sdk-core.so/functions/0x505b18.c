// 功能：确定性随机位生成器（DRBG）：设置 DRBG 的种子和熵输入；把结果写入输出参数 *param_1；主要调用 EVP_CIPHER_CTX_key_length；返回计算结果或状态码。
// 名称：FUN_00505b18
// 地址：0x505b18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00505b18(undefined8 *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint local_14;

  iVar2 = EVP_CIPHER_CTX_key_length(*(EVP_CIPHER_CTX **)(param_1 + 1));
  local_14 = iVar2 + 0x10;
  local_44 = 0;
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_40 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_2c = uStack_3c;
  uStack_24 = uStack_3c;
  uStack_18 = uStack_3c;
  if (local_14 < 0x31) {
    uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_54 = 0;
    iVar2 = FUN_004f3c00(&local_54,&local_44,local_14);
    if (iVar2 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = FUN_004f90dc(&local_54);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 == '\x01') {
        uVar6 = FUN_005057e8(param_1,&local_54,param_2);
        cVar1 = FUN_004fbab4(uVar6);
        if (cVar1 == '\x01') {
          *param_1 = 0;
          uVar6 = 0;
        }
        else {
          uVar6 = 0xffffffff;
        }
      }
      else {
        uVar6 = 0xffffffff;
      }
    }
  }
  else {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_drbg.c:133"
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
    *puVar3 = 0x1800000a;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  return uVar6;
}
