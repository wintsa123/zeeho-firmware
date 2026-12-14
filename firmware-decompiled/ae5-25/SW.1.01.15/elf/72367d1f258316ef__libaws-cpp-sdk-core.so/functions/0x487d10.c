// 功能：清空 0x1e0 字节的扩展收集表，读取总长度后在其上建立子 stuffer，循环解析各扩展直至耗尽
// 名称：FUN_00487d10
// 地址：0x487d10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00487e4c) */

undefined4 FUN_00487d10(int param_1,void *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined2 local_42;
  undefined4 local_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int local_30;
  int iStack_2c;
  undefined4 local_28;
  int iStack_24;
  undefined2 local_1e;
  int local_1c;
  void *local_18;
  undefined4 local_14;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_extension_list.c:160"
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
  else if (param_2 == (void *)0x0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_extension_list.c:161"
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
    local_14 = 0x1e0;
    local_18 = param_2;
    if (param_2 == (void *)0x0) {
      puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar1 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_extension_list.c:163"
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
      memset(param_2,0,0x1e0);
      local_1e = 0;
      iVar4 = FUN_00484c16(param_1,&local_1e);
      if (iVar4 != 0) {
        local_1e = 0;
      }
      local_1c = FUN_00482df8(param_1,local_1e);
      if (local_1c == 0) {
        puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar1 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_extension_list.c:172"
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
        *puVar1 = 0x14000002;
        s2n_calculate_stacktrace();
      }
      else {
        iVar4 = FUN_004f3c00((int)param_2 + 0x1e0,local_1c,local_1e);
        if (-1 < iVar4) {
          iStack_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_40 = 0;
          local_30 = 0;
          local_28 = 0;
          iStack_2c = iStack_3c;
          iStack_24 = iStack_3c;
          iVar4 = FUN_00481d3c(&local_40,(int)param_2 + 0x1e0);
          if ((-1 < iVar4) && (iVar4 = FUN_004836e0(&local_40,local_1e), -1 < iVar4)) {
            local_42 = 0;
            do {
              if (iStack_2c == local_30) {
                *(undefined2 *)((int)param_2 + 0x1f0) = local_42;
                return 0;
              }
              iVar4 = FUN_00487854(&local_40,param_2,&local_42);
            } while (-1 < iVar4);
          }
        }
      }
    }
  }
  return 0xffffffff;
}
