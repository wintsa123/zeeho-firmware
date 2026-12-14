// 功能：s2n 客户端 alpn 发送；入参 param_1、param_2，主要调用 FUN_004a0630、FUN_00484d10、FUN_004837d6，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_005194a6
// 地址：0x5194a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005194a6(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  int local_14 [2];

  local_14[0] = 0;
  iVar1 = FUN_004a0630(param_1,local_14);
  if (iVar1 < 0) {
    uVar5 = 0xffffffff;
  }
  else if (local_14[0] == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_alpn.c:52"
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
    iVar1 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar1 + 4) = pcVar4;
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar2 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  else {
    iVar1 = FUN_00484d10(param_2,*(uint *)(local_14[0] + 4) & 0xffff);
    if (iVar1 < 0) {
      uVar5 = 0xffffffff;
    }
    else {
      iVar1 = FUN_004837d6(param_2,local_14[0]);
      if (iVar1 < 0) {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = 0;
      }
    }
  }
  return uVar5;
}
