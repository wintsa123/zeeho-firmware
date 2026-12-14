// 功能：TLS 会话恢复：客户端序列化当前会话恢复状态以写入输出；主要调用 FUN_00484bca、FUN_00483862、FUN_00484d10、FUN_004837d6；失败返回 -1。
// 名称：FUN_004ce67c
// 地址：0x4ce67c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004ce67c(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;

  if (((**(byte **)(param_1 + 4) & 1) == 0) || (*(int *)(param_1 + 0xba4) == 0)) {
    if (0x21 < *(byte *)(param_1 + 0xac)) {
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar3 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:219"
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
      *puVar3 = 0x1800000a;
      s2n_calculate_stacktrace();
      return 0xffffffff;
    }
    iVar2 = FUN_00484bca(param_2,0);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
    iVar2 = FUN_00484bca(param_2,*(undefined1 *)(param_1 + 0xa8));
    if (iVar2 < 0) {
      return 0xffffffff;
    }
    iVar2 = FUN_00483862(param_2,param_1 + 0x88,*(undefined1 *)(param_1 + 0xa8));
    if (iVar2 < 0) {
      return 0xffffffff;
    }
  }
  else {
    iVar2 = FUN_00484bca(param_2,1);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
    iVar2 = FUN_00484d10(param_2,*(uint *)(param_1 + 0xba4) & 0xffff);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
    iVar2 = FUN_004837d6(param_2,param_1 + 0xba0);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
  }
  uVar6 = FUN_004cdf64(param_1,param_2);
  cVar1 = FUN_004fbab4(uVar6);
  if (cVar1 == '\x01') {
    uVar6 = 0;
  }
  else {
    uVar6 = 0xffffffff;
  }
  return uVar6;
}
