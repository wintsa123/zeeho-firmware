// 功能：预共享密钥（PSK）管理：向连接追加一个外部 PSK 并扩展列表容量；先检查 param_1、param_2 是否为空；主要调用 FUN_004c4440、FUN_004fbab4、FUN_004f29f4、FUN_004c122e；通过循环遍历或分批处理数据；失败返回 -1。
// 名称：s2n_connection_append_psk
// 地址：0x4c45c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_connection_append_psk(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int local_ac;
  int local_a8;
  int local_a4;
  undefined1 auStack_a0 [135];
  char local_19;
  int local_18;
  uint local_14;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_psk.c:588"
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
  else if (param_2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_psk.c:589"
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
  else {
    uVar6 = FUN_004c4440(param_1,*param_2);
    cVar1 = FUN_004fbab4(uVar6);
    if (cVar1 == '\x01') {
      local_18 = param_1 + 0x53c;
      for (local_14 = 0; local_14 < *(uint *)(local_18 + 0x10); local_14 = local_14 + 1) {
        local_a4 = 0;
        uVar6 = FUN_004f29f4(local_18,local_14,&local_a4);
        cVar1 = FUN_004fbab4(uVar6);
        if (cVar1 != '\x01') {
          return 0xffffffff;
        }
        if (local_a4 == 0) {
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar2 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_psk.c:598"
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
          return 0xffffffff;
        }
        if ((*(int *)(local_a4 + 8) == param_2[2]) &&
           (iVar5 = memcmp(*(void **)(local_a4 + 4),(void *)param_2[1],*(size_t *)(local_a4 + 8)),
           iVar5 == 0)) {
          local_19 = '\x01';
        }
        else {
          local_19 = '\0';
        }
        if (local_19 != '\0') {
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar2 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_psk.c:602"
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
          *puVar2 = 0x1c00003b;
          s2n_calculate_stacktrace();
          return 0xffffffff;
        }
        local_19 = 0;
      }
      if (*(int *)(param_1 + 0x68) == 1) {
        local_a8 = 0;
        uVar6 = FUN_004c122e(param_1 + 0x538,&local_a8);
        cVar1 = FUN_004fbab4(uVar6);
        if (cVar1 != '\x01') {
          return 0xffffffff;
        }
        local_ac = 0;
        uVar6 = FUN_004c11bc(param_2,&local_ac);
        cVar1 = FUN_004fbab4(uVar6);
        if (cVar1 != '\x01') {
          return 0xffffffff;
        }
        if (0xffff < local_ac + local_a8 + 4U) {
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar2 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_psk.c:613"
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
          *puVar2 = 0x1c00003c;
          s2n_calculate_stacktrace();
          return 0xffffffff;
        }
      }
      memset(auStack_a0,0,0x80);
      uVar6 = FUN_004c0ca8(auStack_a0,param_2);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 == '\x01') {
        uVar6 = FUN_004f2bb4(local_18,*(undefined4 *)(local_18 + 0x10),auStack_a0);
        cVar1 = FUN_004fbab4(uVar6);
        if (cVar1 == '\x01') {
          memset(auStack_a0,0,0x80);
          uVar6 = 0;
        }
        else {
          uVar6 = 0xffffffff;
        }
      }
      else {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_psk.c:617"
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
        *puVar2 = 0x1c000029;
        s2n_calculate_stacktrace();
        uVar6 = 0xffffffff;
      }
      FUN_004c0f3c(auStack_a0);
    }
    else {
      uVar6 = 0xffffffff;
    }
  }
  return uVar6;
}
