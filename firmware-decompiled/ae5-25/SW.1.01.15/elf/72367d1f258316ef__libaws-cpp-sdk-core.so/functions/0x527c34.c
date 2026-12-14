// 功能：s2nbasicccs 接收；入参 param_1，主要调用 FUN_00484ba0，并写入 p1+0x60c 字段，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00527c34
// 地址：0x527c34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00527c34(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  char local_11 [5];

  local_11[0] = '\0';
  iVar1 = FUN_00484ba0(param_1 + 0x60c,local_11);
  if (iVar1 < 0) {
    uVar5 = 0xffffffff;
  }
  else if (local_11[0] == '\x01') {
    uVar5 = 0;
  }
  else {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_change_cipher_spec.c:33"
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
    *puVar2 = 0x14000002;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  return uVar5;
}
