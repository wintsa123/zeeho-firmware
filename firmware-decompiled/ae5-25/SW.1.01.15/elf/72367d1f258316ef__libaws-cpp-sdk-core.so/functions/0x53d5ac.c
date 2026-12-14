// 功能：kTLS 接收路径：从套接字读取完整 TLS 记录并解封装到接收 stuffer，处理控制消息；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0053d5ac
// 地址：0x53d5ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0053d5ac(int param_1,undefined1 *param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  undefined4 unaff_r6;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  int local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int local_20;
  int local_1c;

  if (param_1 == 0) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls_io.c:524"
    ;
    piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
    if (pcVar5 == (char *)0x0) {
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = (char *)(*piVar4 + 0x15);
    }
    else {
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
      pcVar5 = pcVar5 + 1;
    }
    iVar6 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar6 + 4) = pcVar5;
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar3 = 0x18000009;
    s2n_calculate_stacktrace();
    unaff_r6 = 0xffffffff;
  }
  else if (param_2 == (undefined1 *)0x0) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls_io.c:525"
    ;
    piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
    if (pcVar5 == (char *)0x0) {
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = (char *)(*piVar4 + 0x15);
    }
    else {
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
      pcVar5 = pcVar5 + 1;
    }
    iVar6 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar6 + 4) = pcVar5;
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar3 = 0x18000009;
    s2n_calculate_stacktrace();
    unaff_r6 = 0xffffffff;
  }
  else if (*(int *)(param_1 + 0x5a8) == *(int *)(param_1 + 0x5a4)) {
    iVar6 = FUN_004825b4(param_1 + 0x594,0x1f97);
    if (iVar6 < 0) {
      unaff_r6 = 0xffffffff;
    }
    else {
      local_40 = *(undefined4 *)(param_1 + 0x594);
      local_3c = *(int *)(param_1 + 0x598);
      uStack_38 = *(undefined4 *)(param_1 + 0x59c);
      uStack_34 = *(undefined4 *)(param_1 + 0x5a0);
      local_30 = *(undefined4 *)(param_1 + 0x5a4);
      local_2c = *(int *)(param_1 + 0x5a8);
      uStack_28 = *(undefined4 *)(param_1 + 0x5ac);
      uStack_24 = *(undefined4 *)(param_1 + 0x5b0);
      local_1c = local_3c - local_2c;
      local_20 = FUN_0048378e(&local_40,local_1c);
      if (local_20 == 0) {
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar3 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls_io.c:540"
        ;
        piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
        if (pcVar5 == (char *)0x0) {
          piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar5 = (char *)(*piVar4 + 0x15);
        }
        else {
          piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
          pcVar5 = pcVar5 + 1;
        }
        iVar6 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar6 + 4) = pcVar5;
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar3 = 0x18000009;
        s2n_calculate_stacktrace();
        unaff_r6 = 0xffffffff;
      }
      else {
        local_44 = 0;
        local_48 = 0;
        local_4c = FUN_0053b838(*(undefined4 *)(param_1 + 0x24),param_2,local_20,local_1c,&local_44,
                                &local_48);
        local_50 = param_1;
        cVar2 = FUN_004fbab4(local_4c);
        if (cVar2 == '\x01') {
          if (local_50 != 0) {
            local_50 = 0;
          }
          bVar1 = true;
        }
        else {
          unaff_r6 = 0xffffffff;
          bVar1 = false;
        }
        FUN_004a3964(&local_50);
        if (bVar1) {
          iVar6 = FUN_004836e0(param_1 + 0x594,local_48);
          if (iVar6 < 0) {
            unaff_r6 = 0xffffffff;
          }
          else {
            unaff_r6 = 0;
          }
        }
      }
    }
  }
  else {
    *param_2 = 0x17;
    unaff_r6 = 0;
  }
  return unaff_r6;
}
