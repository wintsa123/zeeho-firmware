// 功能：内存管理：实现内存子系统初始化及安全分配设置；主要调用 sysconf、getenv、FUN_004fc1fc；返回计算结果或状态码。
// 名称：FUN_004f6a50
// 地址：0x4f6a50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f6a50(void)

{
  long lVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;

  lVar1 = sysconf(0x1e);
  if (lVar1 < 1) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_mem.c:53"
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
  else if (lVar1 <= 0x7fffffff) {
    DAT_00685858 = lVar1;
    pcVar4 = getenv("S2N_DONT_MLOCK");
    if ((pcVar4 != (char *)0x0) || (iVar5 = FUN_004fc1fc(), iVar5 != 0)) {
      DAT_00685864 = 0x4f70bd;
      DAT_00685868 = 0x4f6c83;
    }
    uVar6 = 0;
  }
  else {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_mem.c:57"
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
