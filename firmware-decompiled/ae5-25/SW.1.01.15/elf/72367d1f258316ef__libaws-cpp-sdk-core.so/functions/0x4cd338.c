// 功能：TLS 会话恢复：判断连接是否允许写入会话缓存；主要调用 FUN_004a49ec；返回计算结果或状态码。
// 名称：FUN_004cd338
// 地址：0x4cd338
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_004cd338(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;

  iVar1 = FUN_004a49ec(param_1);
  if (iVar1 == 0) {
    if (*(byte **)(param_1 + 4) == (byte *)0x0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:42"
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
      uVar5 = (**(byte **)(param_1 + 4) & 0xf) >> 3;
    }
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}
