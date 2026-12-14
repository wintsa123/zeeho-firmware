// 功能：读取并拼接完整握手消息：当待处理字节少于 0x4012 时调用 FUN_00482cec 补齐，循环执行 FUN_00482842、FUN_00484ba0、FUN_004829c8 解析分片，param_2 输出是否收齐标志；IO 或解析失败返回 -1。
// 名称：FUN_004c6ab0
// 地址：0x4c6ab0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004c6ab0(int param_1,char *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;

  uVar5 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10);
  if (uVar5 < 0x4012) {
    iVar4 = FUN_00482cec(param_1,uVar5);
    if (-1 < iVar4) {
      *param_2 = '\0';
      do {
        if (*param_2 != '\0') {
          iVar4 = FUN_0048297c(param_1);
          if (iVar4 < 0) {
            return 0xffffffff;
          }
          if ((uint)(*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10)) < 0x4001) {
            return 0;
          }
          puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar1 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read.c:266"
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
          *puVar1 = 0x14000042;
          s2n_calculate_stacktrace();
          return 0xffffffff;
        }
        iVar4 = FUN_00482842(param_1,1);
        if (iVar4 < 0) {
          return 0xffffffff;
        }
        iVar4 = FUN_00484ba0(param_1,param_2);
        if (iVar4 < 0) {
          return 0xffffffff;
        }
        iVar4 = FUN_004829c8(param_1,1);
      } while (-1 < iVar4);
    }
  }
  else {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read.c:240"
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
    *puVar1 = 0x14000042;
    s2n_calculate_stacktrace();
  }
  return 0xffffffff;
}
