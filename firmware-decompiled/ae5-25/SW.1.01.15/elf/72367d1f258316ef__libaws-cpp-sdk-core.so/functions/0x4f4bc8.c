// 功能：库初始化：执行 s2n 库全局清理并释放随机数资源；主要调用 pthread_self、pthread_equal；失败返回 -1，成功返回 0。
// 名称：s2n_cleanup
// 地址：0x4f4bc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_cleanup(void)

{
  char cVar1;
  undefined4 uVar2;
  pthread_t __thread1;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;

  uVar2 = FUN_004fb758();
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 != '\x01') {
    return 0xffffffff;
  }
  __thread1 = pthread_self();
  iVar3 = pthread_equal(__thread1,DAT_006928c8);
  if ((iVar3 != 0) && (DAT_00685854 != '\x01')) {
    if (DAT_006928cc != '\x01') {
      puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar4 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_init.c:123"
      ;
      piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
      if (pcVar6 == (char *)0x0) {
        piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar6 = (char *)(*piVar5 + 0x15);
      }
      else {
        piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
        pcVar6 = pcVar6 + 1;
      }
      iVar3 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar3 + 4) = pcVar6;
      puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar4 = 0x1800000c;
      s2n_calculate_stacktrace();
      return 0xffffffff;
    }
    cVar1 = FUN_004f4b30();
    if (cVar1 != '\x01') {
      puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar4 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_init.c:124"
      ;
      piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
      if (pcVar6 == (char *)0x0) {
        piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar6 = (char *)(*piVar5 + 0x15);
      }
      else {
        piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
        pcVar6 = pcVar6 + 1;
      }
      iVar3 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar3 + 4) = pcVar6;
      puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar4 = 0x18000007;
      s2n_calculate_stacktrace();
      return 0xffffffff;
    }
  }
  return 0;
}
