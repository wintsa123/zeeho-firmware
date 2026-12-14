// 功能：s2n 客户端证书链存储；入参 param_1、param_2，主要调用 FUN_004f89f4、FUN_004f818c、FUN_004f7a94、FUN_00481ea4，并写入 p1+0x3b4、p1+0xac、p1+0x3b8 字段，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_005299fc
// 地址：0x5299fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005299fc(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 local_66;
  undefined4 local_64;
  undefined4 local_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int local_50;
  int iStack_4c;
  undefined4 local_48;
  int iStack_44;
  undefined4 local_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int local_30;
  int iStack_2c;
  undefined4 local_28;
  int iStack_24;
  undefined4 local_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_cert.c:57"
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
    uVar5 = 0xffffffff;
  }
  else if (param_2 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_cert.c:58"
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
    uVar5 = 0xffffffff;
  }
  else {
    iVar4 = FUN_004f89f4(param_1 + 0x3b4);
    if (iVar4 < 0) {
      uVar5 = 0xffffffff;
    }
    else if (*(byte *)(param_1 + 0xac) < 0x22) {
      iVar4 = FUN_004f818c(param_2,param_1 + 0x3b4);
      if (iVar4 < 0) {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      iStack_1c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_20 = 0;
      iVar4 = FUN_004f7a94(&local_20,*(undefined4 *)(param_2 + 4));
      if (iVar4 < 0) {
        uVar5 = 0xffffffff;
      }
      else {
        iStack_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_40 = 0;
        local_30 = 0;
        local_28 = 0;
        iStack_2c = iStack_3c;
        iStack_24 = iStack_3c;
        iVar4 = FUN_00481ea4(&local_40,param_2);
        if (iVar4 < 0) {
          uVar5 = 0xffffffff;
        }
        else {
          iStack_5c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_60 = 0;
          local_50 = 0;
          local_48 = 0;
          iStack_4c = iStack_5c;
          iStack_44 = iStack_5c;
          iVar4 = FUN_00481d3c(&local_60,&local_20);
          if (iVar4 < 0) {
            uVar5 = 0xffffffff;
          }
          else {
            local_64 = 0;
            local_66 = 0;
            do {
              if (iStack_2c == local_30) {
                iStack_1c = iStack_4c - local_50;
                *(undefined4 *)(param_1 + 0x3b4) = local_20;
                *(int *)(param_1 + 0x3b8) = iStack_1c;
                *(undefined4 *)(param_1 + 0x3bc) = uStack_18;
                *(undefined4 *)(param_1 + 0x3c0) = uStack_14;
                memset(&local_20,0,0x10);
                uVar5 = 0;
                goto LAB_00529cba;
              }
              iVar4 = FUN_00484d54(&local_40,&local_64);
              if (iVar4 < 0) {
                uVar5 = 0xffffffff;
                goto LAB_00529cba;
              }
              iVar4 = FUN_00484e54(&local_60,local_64);
              if (iVar4 < 0) {
                uVar5 = 0xffffffff;
                goto LAB_00529cba;
              }
              iVar4 = FUN_004842d4(&local_40,&local_60,local_64);
              if (iVar4 < 0) {
                uVar5 = 0xffffffff;
                goto LAB_00529cba;
              }
              iVar4 = FUN_00484c16(&local_40,&local_66);
              if (iVar4 < 0) {
                uVar5 = 0xffffffff;
                goto LAB_00529cba;
              }
              iVar4 = FUN_00482cec(&local_40,local_66);
            } while (-1 < iVar4);
            uVar5 = 0xffffffff;
          }
        }
      }
LAB_00529cba:
      FUN_004f89f4(&local_20);
    }
  }
  return uVar5;
}
