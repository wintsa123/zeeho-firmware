// 功能：在握手扩展中查找匹配的密钥共享项：调用 FUN_004a028c 解析扩展，遍历各项比较曲线/组 ID 与给定值，命中时把条目指针写入 *param_3，未找到或解析失败返回 -1。
// 名称：FUN_0050ace8
// 地址：0x50ace8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0050ace8(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  short local_42;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  byte *local_20;
  short *local_1c;
  uint local_18;
  uint local_14;

  local_20 = (byte *)0x0;
  iVar1 = FUN_004a028c(param_1,&local_20);
  if (-1 < iVar1) {
    if (local_20 == (byte *)0x0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_ecc_evp.c:535"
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
      *puVar2 = 0x18000009;
      s2n_calculate_stacktrace();
    }
    else {
      uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_40 = 0;
      local_30 = 0;
      local_28 = 0;
      uStack_2c = uStack_3c;
      uStack_24 = uStack_3c;
      iVar1 = FUN_00481d3c(&local_40,param_2);
      if ((-1 < iVar1) && (iVar1 = FUN_004837d6(&local_40,param_2), -1 < iVar1)) {
        for (local_14 = 0; local_14 < *local_20; local_14 = local_14 + 1) {
          local_1c = *(short **)(local_14 * 4 + *(int *)(local_20 + 4));
          for (local_18 = 0; local_18 < *(uint *)(param_2 + 4) >> 1; local_18 = local_18 + 1) {
            local_42 = 0;
            iVar1 = FUN_00484c16(&local_40,&local_42);
            if (iVar1 < 0) {
              return 0xffffffff;
            }
            if (*local_1c == local_42) {
              *param_3 = local_1c;
              return 0;
            }
          }
          iVar1 = FUN_0048297c(&local_40);
          if (iVar1 < 0) {
            return 0xffffffff;
          }
        }
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_ecc_evp.c:554"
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
        *puVar2 = 0x14000022;
        s2n_calculate_stacktrace();
      }
    }
  }
  return 0xffffffff;
}
