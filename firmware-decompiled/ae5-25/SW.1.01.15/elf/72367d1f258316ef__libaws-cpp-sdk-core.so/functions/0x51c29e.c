// 功能：解析客户端 key_share 扩展：读取条目数量与每组长度，按 ECC/PQ 组类型分发解析服务器公钥并更新连接密钥参数；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0051c29e
// 地址：0x51c29e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0051c29e(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  ushort local_22;
  undefined2 local_20;
  ushort local_1e;
  int *local_1c;
  int *local_18;
  short local_12;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_key_share.c:410"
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
  else if (param_2 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_key_share.c:411"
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
    local_1e = 0;
    iVar4 = FUN_00484c16(param_2,&local_1e);
    if (-1 < iVar4) {
      if (*(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10) == (uint)local_1e) {
        local_20 = 0;
        local_22 = 0;
        uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_34 = 0;
        uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_54 = 0;
        local_44 = 0;
        local_3c = 0;
        local_12 = 0;
        uStack_40 = uStack_50;
        uStack_38 = uStack_50;
        do {
          if (*(int *)(param_2 + 0x14) == *(int *)(param_2 + 0x10)) {
            iVar4 = FUN_004ad578(param_1);
            if ((iVar4 != 0) && (local_12 != 1)) {
              puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar1 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_key_share.c:440"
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
              return 0xffffffff;
            }
            local_18 = (int *)(param_1 + 0x264);
            local_1c = (int *)(param_1 + 0x2b0);
            if (((*local_1c == 0) && (*local_18 == 0)) && (iVar4 = FUN_004ad344(param_1), iVar4 < 0)
               ) {
              return 0xffffffff;
            }
            return 0;
          }
          iVar4 = FUN_00484c16(param_2,&local_20);
          if (iVar4 < 0) {
            return 0xffffffff;
          }
          iVar4 = FUN_00484c16(param_2,&local_22);
          if (iVar4 < 0) {
            return 0xffffffff;
          }
          if ((uint)(*(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10)) < (uint)local_22) {
            puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar1 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_key_share.c:425"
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
            return 0xffffffff;
          }
          uVar5 = FUN_00482df8(param_2,local_22);
          iVar4 = FUN_004f3c00(&local_34,uVar5,local_22);
          if (iVar4 < 0) {
            return 0xffffffff;
          }
          iVar4 = FUN_00481d3c(&local_54,&local_34);
          if (iVar4 < 0) {
            return 0xffffffff;
          }
          iVar4 = FUN_004836e0(&local_54,local_22);
          if (iVar4 < 0) {
            return 0xffffffff;
          }
          local_12 = local_12 + 1;
          iVar4 = FUN_0051ba20(param_1,&local_54,local_20);
          if (iVar4 < 0) {
            return 0xffffffff;
          }
          iVar4 = FUN_0051bdf4(param_1,&local_54,local_20);
        } while (-1 < iVar4);
      }
      else {
        puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar1 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_key_share.c:415"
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
    }
  }
  return 0xffffffff;
}
