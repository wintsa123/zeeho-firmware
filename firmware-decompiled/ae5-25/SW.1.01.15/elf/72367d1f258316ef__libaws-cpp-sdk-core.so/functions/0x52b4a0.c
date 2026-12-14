// 功能：s2n 生成客户端会话 ID；入参 param_1，主要调用 FUN_004e2f84、FUN_004f3c00、FUN_004f9b04、FUN_004fbab4，并写入 p1+0x88 字段，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0052b4a0
// 地址：0x52b4a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0052b4a0(byte *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  bool local_11;

  if (param_1 == (byte *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_hello.c:62"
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
  else if (*(int *)(param_1 + 4) == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_hello.c:63"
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
  else if (param_1[0xa8] == 0) {
    local_11 = (**(byte **)(param_1 + 4) & 1) != 0;
    if (0x21 < param_1[0xaa]) {
      iVar5 = FUN_004e2f84(param_1);
      if ((iVar5 == 0) && (param_1[0xad] == 0)) {
        local_11 = false;
      }
      else {
        local_11 = true;
      }
    }
    if (local_11 == true) {
      if ((*param_1 & 4) == 0) {
        uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_24 = 0;
        iVar5 = FUN_004f3c00(&local_24,param_1 + 0x88,0x20);
        if (iVar5 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          uVar6 = FUN_004f9b04(&local_24);
          cVar1 = FUN_004fbab4(uVar6);
          if (cVar1 == '\x01') {
            param_1[0xa8] = 0x20;
            uVar6 = 0;
          }
          else {
            uVar6 = 0xffffffff;
          }
        }
      }
      else {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_hello.c:92"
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
        *puVar2 = 0x1c00003a;
        s2n_calculate_stacktrace();
        uVar6 = 0xffffffff;
      }
    }
    else {
      uVar6 = 0;
    }
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}
