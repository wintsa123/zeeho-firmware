// 功能：哈希抽象层：释放哈希对象内部摘要上下文；先检查 param_1 是否为空；主要调用 FUN_005120ce；返回计算结果或状态码。
// 名称：FUN_00512dc4
// 地址：0x512dc4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00512dc4(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;

  if (param_1 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    iVar1 = FUN_005120ce(param_1);
    if (iVar1 < 0) {
      uVar5 = 0xffffffff;
    }
    else if (*(int *)(*param_1 + 0x1c) == 0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hash.c:603"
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
      uVar5 = (**(code **)(*param_1 + 0x1c))(param_1);
    }
  }
  return uVar5;
}
