// 功能：TLS 会话恢复：按会话 ID 从配置缓存查找并恢复连接会话；主要调用 FUN_004f3c00、FUN_00481d3c、FUN_004837d6、FUN_004d28dc；返回计算结果或状态码。
// 名称：FUN_004d000c
// 地址：0x4d000c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004d000c(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  int local_a0;
  int iStack_9c;
  undefined4 local_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined1 auStack_84 [104];
  int local_1c;

  if (*(char *)(param_1 + 0xa8) == '\0') {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:447"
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
    *puVar1 = 0x1c00002d;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  else if (*(byte *)(param_1 + 0xa8) < 0x21) {
    local_88 = 0;
    memset(auStack_84,0,0x65);
    iStack_94 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_98 = 0;
    iVar4 = FUN_004f3c00(&local_98,&local_88,0x69);
    if (iVar4 < 0) {
      uVar5 = 0xffffffff;
    }
    else {
      local_a0 = iStack_94;
      iStack_9c = 0;
      local_1c = (**(code **)(*(int *)(param_1 + 4) + 0x70))
                           (param_1,*(undefined4 *)(*(int *)(param_1 + 4) + 0x74),param_1 + 0x88,0,
                            *(undefined1 *)(param_1 + 0xa8),0,local_98,&local_a0);
      if (local_1c == -2) {
        puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar1 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:456"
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
        *puVar1 = 0xc000001;
        s2n_calculate_stacktrace();
        uVar5 = 0xffffffff;
      }
      else if (local_1c < 0) {
        puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar1 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:458"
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
        *puVar1 = 0x14000040;
        s2n_calculate_stacktrace();
        uVar5 = 0xffffffff;
      }
      else if (iStack_9c == 0 && iStack_94 == local_a0) {
        uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_c0 = 0;
        local_b0 = 0;
        local_a8 = 0;
        uStack_ac = uStack_bc;
        uStack_a4 = uStack_bc;
        iVar4 = FUN_00481d3c(&local_c0,&local_98);
        if (iVar4 < 0) {
          uVar5 = 0xffffffff;
        }
        else {
          iVar4 = FUN_004837d6(&local_c0,&local_98);
          if (iVar4 < 0) {
            uVar5 = 0xffffffff;
          }
          else {
            iVar4 = FUN_004d28dc(param_1,&local_c0);
            if (iVar4 < 0) {
              uVar5 = 0xffffffff;
            }
            else {
              uVar5 = 0;
            }
          }
        }
      }
      else {
        puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar1 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:460"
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
        *puVar1 = 0x18000024;
        s2n_calculate_stacktrace();
        uVar5 = 0xffffffff;
      }
    }
  }
  else {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:448"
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
    *puVar1 = 0x1c00001e;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  return uVar5;
}
