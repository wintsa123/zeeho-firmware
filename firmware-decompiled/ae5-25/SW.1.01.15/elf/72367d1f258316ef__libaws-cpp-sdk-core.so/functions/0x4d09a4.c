// 功能：TLS 会话恢复：把当前连接可恢复会话状态序列化到调用方缓冲区；先检查 param_1、param_2 是否为空；主要调用 s2n_connection_get_session_length；返回计算结果或状态码。
// 名称：s2n_connection_get_session
// 地址：0x4d09a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint s2n_connection_get_session(int param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint local_14;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:509"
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
    local_14 = 0xffffffff;
  }
  else if (param_2 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:510"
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
    local_14 = 0xffffffff;
  }
  else {
    local_14 = s2n_connection_get_session_length(param_1);
    if ((int)local_14 < 0) {
      local_14 = 0xffffffff;
    }
    else if (local_14 == 0) {
      local_14 = 0;
    }
    else if (param_3 < local_14) {
      puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar1 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:519"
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
      *puVar1 = 0x1c00001d;
      s2n_calculate_stacktrace();
      local_14 = 0xffffffff;
    }
    else {
      uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_24 = 0;
      iVar4 = FUN_004f3c00(&local_24,param_2,local_14);
      if (iVar4 < 0) {
        local_14 = 0xffffffff;
      }
      else {
        iVar4 = FUN_004f3dc8(&local_24);
        if (iVar4 < 0) {
          local_14 = 0xffffffff;
        }
        else {
          uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_44 = 0;
          local_34 = 0;
          local_2c = 0;
          uStack_30 = uStack_40;
          uStack_28 = uStack_40;
          iVar4 = FUN_00481d3c(&local_44,&local_24);
          if (iVar4 < 0) {
            local_14 = 0xffffffff;
          }
          else {
            iVar4 = FUN_004ce67c(param_1,&local_44);
            if (iVar4 < 0) {
              local_14 = 0xffffffff;
            }
          }
        }
      }
    }
  }
  return local_14;
}
