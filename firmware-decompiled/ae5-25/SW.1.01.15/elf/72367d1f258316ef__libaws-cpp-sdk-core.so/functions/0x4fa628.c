// 功能：随机数生成：从 /dev/urandom 读取熵数据；先检查 param_1 是否为空；主要调用 read；通过循环遍历或分批处理数据；失败返回 -1。
// 名称：FUN_004fa628
// 地址：0x4fa628
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004fa628(void *param_1,size_t param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  timespec local_28;
  ssize_t local_20;
  int local_1c;
  size_t local_18;
  void *local_14;

  if (param_1 == (void *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_random.c:401"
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
    *puVar2 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  else if (DAT_00685874 == -1) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_random.c:402"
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
    *puVar2 = 0x1800000c;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  else {
    uVar6 = FUN_004fa0fc(&DAT_00685870);
    iVar5 = FUN_004fbad4(uVar6);
    if (iVar5 != 0) {
      uVar6 = FUN_004f9da8(&DAT_00685870);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 != '\x01') {
        return 0xffffffff;
      }
    }
    local_28.tv_sec = 0;
    local_28.tv_nsec = 0;
    local_1c = 1;
    local_18 = param_2;
    local_14 = param_1;
    while (local_18 != 0) {
      piVar3 = __errno_location();
      *piVar3 = 0;
      local_20 = read(DAT_00685874,local_14,local_18);
      if (local_20 < 1) {
        piVar3 = __errno_location();
        if (*piVar3 != 4) {
          local_28.tv_nsec = 999999999;
          if (local_1c * 10 < 1000000000) {
            local_28.tv_nsec = local_1c * 10;
          }
          local_1c = local_28.tv_nsec;
          do {
            local_20 = nanosleep(&local_28,&local_28);
          } while (local_20 != 0);
          local_20 = 0;
        }
      }
      else {
        local_14 = (void *)(local_20 + (int)local_14);
        local_18 = local_18 - local_20;
      }
    }
    uVar6 = 0;
  }
  return uVar6;
}
