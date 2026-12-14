// 功能：服务端证书消息：构造并发送服务端 Certificate 消息；主要调用 FUN_00484bca、FUN_00476d40；失败返回 -1。
// 名称：FUN_004d8ec0
// 地址：0x4d8ec0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004d8ec0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;

  if (*(int *)(param_1 + 0x4d8) == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_server_cert.c:58"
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
    *puVar1 = 0x14000030;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  else {
    if ((*(char *)(param_1 + 0xac) == '\"') && (iVar4 = FUN_00484bca(param_1 + 0x60c,0), iVar4 < 0))
    {
      return 0xffffffff;
    }
    iVar4 = FUN_00476d40(param_1,param_1 + 0x60c,*(undefined4 *)(param_1 + 0x4d8));
    if (iVar4 < 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
    }
  }
  return uVar5;
}
