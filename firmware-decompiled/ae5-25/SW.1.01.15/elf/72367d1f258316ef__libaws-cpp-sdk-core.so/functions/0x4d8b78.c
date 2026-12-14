// 功能：服务端证书消息：接收并解析服务端 Certificate 消息；主要调用 FUN_00484ba0、FUN_00484d54、FUN_0047ac08、FUN_00482df8；失败返回 -1。
// 名称：FUN_004d8b78
// 地址：0x4d8b78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004d8b78(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  char local_51;
  int local_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  uint local_14;

  if (*(char *)(param_1 + 0xac) == '\"') {
    local_51 = '\0';
    iVar2 = FUN_00484ba0(param_1 + 0x60c,&local_51);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
    if (local_51 != '\0') {
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar3 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_server_cert.c:28"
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
      iVar2 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar2 + 4) = pcVar5;
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar3 = 0x14000002;
      s2n_calculate_stacktrace();
      return 0xffffffff;
    }
  }
  local_14 = 0;
  iVar2 = FUN_00484d54(param_1 + 0x60c,&local_14);
  if (iVar2 < 0) {
    uVar6 = 0xffffffff;
  }
  else if (((uint)(*(int *)(param_1 + 0x620) - *(int *)(param_1 + 0x61c)) < local_14) ||
          (local_14 < 3)) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_server_cert.c:34"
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
    iVar2 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar2 + 4) = pcVar5;
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar3 = 0x14000002;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  else {
    iVar2 = FUN_0047ac08(&local_3c);
    if (iVar2 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_50 = 0;
      uStack_4c = local_14;
      local_50 = FUN_00482df8(param_1 + 0x60c,local_14);
      if (local_50 == 0) {
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar3 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_server_cert.c:44"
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
        iVar2 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar2 + 4) = pcVar5;
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar3 = 0x18000009;
        s2n_calculate_stacktrace();
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = FUN_004f0570(param_1 + 0xb78,param_1,local_50,uStack_4c,&local_40,&local_3c);
        cVar1 = FUN_004fbab4(uVar6);
        if (cVar1 == '\x01') {
          iVar2 = FUN_00527254(param_1,local_40);
          if (iVar2 < 0) {
            uVar6 = 0xffffffff;
          }
          else {
            uVar6 = FUN_0047ac54(&local_3c,local_40);
            cVar1 = FUN_004fbab4(uVar6);
            if (cVar1 == '\x01') {
              *(undefined4 *)(param_1 + 0x364) = local_3c;
              *(undefined4 *)(param_1 + 0x368) = uStack_38;
              *(undefined4 *)(param_1 + 0x36c) = uStack_34;
              *(undefined4 *)(param_1 + 0x370) = uStack_30;
              *(undefined4 *)(param_1 + 0x374) = local_2c;
              *(undefined4 *)(param_1 + 0x378) = uStack_28;
              *(undefined4 *)(param_1 + 0x37c) = uStack_24;
              *(undefined4 *)(param_1 + 0x380) = uStack_20;
              *(undefined4 *)(param_1 + 900) = local_1c;
              *(undefined4 *)(param_1 + 0x388) = uStack_18;
              uVar6 = 0;
            }
            else {
              uVar6 = 0xffffffff;
            }
          }
        }
        else {
          uVar6 = 0xffffffff;
        }
      }
    }
  }
  return uVar6;
}
