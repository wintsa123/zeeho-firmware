// 功能：X.509 证书验证器：按策略证书偏好校验证书类型和签名算法；先检查 param_1、param_2 是否为空；主要调用 FUN_0049f7a4、FUN_0047a408、FUN_004fbab4、FUN_004d5fd8；失败返回 -1。
// 名称：FUN_004ee1ac
// 地址：0x4ee1ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004ee1ac(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  int iStack_1c;
  int local_18;
  char local_11;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:409"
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
  else if (param_2 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:410"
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
    local_18 = 0;
    iVar5 = FUN_0049f7a4(param_1,&local_18);
    if (iVar5 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      iStack_28 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_2c = 0;
      local_20 = 0;
      iStack_1c = iStack_28;
      uVar6 = FUN_0047a408(param_2,&local_2c);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 == '\x01') {
        if ((*(int *)(local_18 + 0x10) == 0) && (*(int *)(local_18 + 0x18) == 0)) {
          local_11 = '\0';
        }
        else {
          local_11 = '\x01';
        }
        if ((((local_11 == '\0') || ((char)iStack_1c == '\x01')) ||
            (*(char *)(param_1 + 0xac) != '\"')) || (iStack_28 != 0x40)) {
          if ((char)iStack_1c != '\x01') {
            uVar6 = FUN_004d5fd8(local_18,&local_2c,0x1400002c);
            cVar1 = FUN_004fbab4(uVar6);
            if (cVar1 != '\x01') {
              return 0xffffffff;
            }
          }
          uVar6 = FUN_004d6230(local_18,&local_2c,0x1400002c);
          cVar1 = FUN_004fbab4(uVar6);
          if (cVar1 == '\x01') {
            uVar6 = 0;
          }
          else {
            uVar6 = 0xffffffff;
          }
        }
        else {
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar2 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:449"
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
          *puVar2 = 0x1400002c;
          s2n_calculate_stacktrace();
          uVar6 = 0xffffffff;
        }
      }
      else {
        uVar6 = 0xffffffff;
      }
    }
  }
  return uVar6;
}
