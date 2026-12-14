// 功能：TLS 1.3 CertificateVerify：把 TLS 1.3 证书验证签名写入输出；主要调用 FUN_00484d10、FUN_00512104、FUN_005124f0、FUN_004e363a；返回计算结果或状态码。
// 名称：FUN_004e340c
// 地址：0x4e340c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e340c(int param_1,undefined2 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  int local_118;
  int iStack_114;
  undefined4 local_110;
  int iStack_10c;
  undefined1 auStack_108 [244];
  int local_14;

  if (*(int *)(param_1 + 0x4d8) == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_certificate_verify.c:78"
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
    local_14 = param_1 + 0x60c;
    iVar4 = FUN_00484d10(local_14,*param_2);
    if (iVar4 < 0) {
      uVar5 = 0xffffffff;
    }
    else {
      memset(auStack_108,0,0xf0);
      iVar4 = FUN_00512104(auStack_108);
      if (iVar4 < 0) {
        uVar5 = 0xffffffff;
      }
      else {
        iVar4 = FUN_005124f0(auStack_108,*(undefined4 *)(param_2 + 2));
        if (iVar4 < 0) {
          uVar5 = 0xffffffff;
        }
        else {
          iStack_124 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_120 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_11c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_128 = 0;
          local_118 = 0;
          local_110 = 0;
          iStack_114 = iStack_124;
          iStack_10c = iStack_124;
          iVar4 = FUN_004e363a(param_1,&local_128,*(undefined4 *)(param_1 + 0x68));
          if (iVar4 < 0) {
            uVar5 = 0xffffffff;
          }
          else {
            iVar4 = FUN_00512778(auStack_108,local_128,iStack_114 - local_118);
            if (iVar4 < 0) {
              uVar5 = 0xffffffff;
            }
            else {
              uVar5 = FUN_00491744(param_1,*(undefined4 *)(param_2 + 4),auStack_108,0x4e35e9);
              iVar4 = FUN_004fbab4(uVar5);
              if (iVar4 == 0) {
                uVar5 = 0xffffffff;
              }
              else {
                uVar5 = 0;
              }
            }
          }
          FUN_0048213e(&local_128);
        }
      }
      FUN_00512dc4(auStack_108);
    }
  }
  return uVar5;
}
