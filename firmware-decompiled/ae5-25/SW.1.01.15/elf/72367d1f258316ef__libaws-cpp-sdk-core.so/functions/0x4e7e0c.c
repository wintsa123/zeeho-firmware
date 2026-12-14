// 功能：TLS 1.3 密钥与导出器：从 PSK 或零值提取 TLS 1.3 早期密钥；先检查 param_1 是否为空；主要调用 FUN_004e6c04、FUN_004f7a94、FUN_004e6f94、FUN_004fbab4；返回计算结果或状态码。
// 名称：FUN_004e7e0c
// 地址：0x4e7e0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e7e0c(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined *local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_secrets.c:267"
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
    uVar6 = FUN_004e6c04(*(undefined4 *)(param_1 + 0x24));
    iVar5 = FUN_004f7a94(param_1 + 0x38,uVar6);
    if (iVar5 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = *(undefined4 *)(param_1 + 0x24);
      uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_20 = &DAT_00692834;
      uStack_1c = FUN_004e6c04(*(undefined4 *)(param_1 + 0x24));
      uVar6 = FUN_004e6f94(uVar6,&local_20,param_1 + 0x14,param_1 + 0x38);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 == '\x01') {
        uVar6 = 0;
      }
      else {
        uVar6 = 0xffffffff;
      }
    }
  }
  return uVar6;
}
