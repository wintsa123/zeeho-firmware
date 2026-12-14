// 功能：在 KEM 偏好列表中查找首个满足条件的组：param_1 非空时遍历其数量字段 +8 与数组指针 +0xc，逐项调用 FUN_004b4670 判定，命中返回该组指针，否则返回 0。
// 名称：FUN_004b4928
// 地址：0x4b4928
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004b4928(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  uint local_14;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_kem_preferences.c:136"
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
    iVar4 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar4 + 4) = pcVar3;
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar1 = 0x18000009;
    s2n_calculate_stacktrace();
  }
  else {
    for (local_14 = 0; local_14 < *(byte *)(param_1 + 8); local_14 = local_14 + 1) {
      iVar4 = FUN_004b4670(*(undefined4 *)(local_14 * 4 + *(int *)(param_1 + 0xc)));
      if (iVar4 != 0) {
        return *(undefined4 *)(local_14 * 4 + *(int *)(param_1 + 0xc));
      }
    }
  }
  return 0;
}
