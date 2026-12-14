// 功能：同步签名路径：计算密钥输出长度后调用 s2n_pkey_sign 对输入签名
// 名称：FUN_00491cac
// 地址：0x491cac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00491cac(int param_1,undefined4 param_2,int param_3,code *param_4)

{
  bool bVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 unaff_r4;
  undefined1 auStack_118 [240];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  if (param_1 == 0) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_async_pkey.c:278"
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
    return 0xffffffff;
  }
  if (param_3 == 0) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_async_pkey.c:279"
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
    return 0xffffffff;
  }
  if (param_4 == (code *)0x0) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_async_pkey.c:280"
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
    return 0xffffffff;
  }
  local_14 = *(undefined4 *)(*(int *)(param_1 + 0x4d8) + 4);
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_24 = 0;
  local_28 = 0;
  uVar7 = FUN_0047af74(local_14,&local_28);
  cVar2 = FUN_004fbab4(uVar7);
  if (cVar2 == '\x01') {
    iVar6 = FUN_004f789c(&local_24,local_28);
    if (iVar6 < 0) {
      unaff_r4 = 0xffffffff;
    }
    else if (*(int *)(param_1 + 4) == 0) {
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar3 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_async_pkey.c:289"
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
      unaff_r4 = 0xffffffff;
    }
    else {
      if ((*(byte *)(*(int *)(param_1 + 4) + 1) & 0x10) == 0) {
        iVar6 = FUN_0047b1b8(local_14,param_2,param_3,&local_24);
        if (iVar6 < 0) {
          unaff_r4 = 0xffffffff;
          goto LAB_004920e6;
        }
      }
      else {
        iVar6 = FUN_00512104(auStack_118);
        if (iVar6 < 0) {
          unaff_r4 = 0xffffffff;
          bVar1 = false;
        }
        else {
          iVar6 = FUN_00512af8(auStack_118,param_3);
          if (iVar6 < 0) {
            unaff_r4 = 0xffffffff;
            bVar1 = false;
          }
          else {
            iVar6 = FUN_0047b1b8(local_14,param_2,param_3,&local_24);
            if (iVar6 < 0) {
              unaff_r4 = 0xffffffff;
              bVar1 = false;
            }
            else {
              uVar7 = FUN_0049358c(param_1,param_2,auStack_118,&local_24);
              cVar2 = FUN_004fbab4(uVar7);
              if (cVar2 == '\x01') {
                bVar1 = true;
              }
              else {
                unaff_r4 = 0xffffffff;
                bVar1 = false;
              }
            }
          }
        }
        FUN_00512dc4(auStack_118);
        if (!bVar1) goto LAB_004920e6;
      }
      iVar6 = (*param_4)(param_1,&local_24);
      if (iVar6 < 0) {
        unaff_r4 = 0xffffffff;
      }
      else {
        unaff_r4 = 0;
      }
    }
  }
  else {
    unaff_r4 = 0xffffffff;
  }
LAB_004920e6:
  FUN_004f89f4(&local_24);
  return unaff_r4;
}
