// 功能：s2n 客户端 PQ KEM 发送；入参 param_1、param_2，主要调用 FUN_0049fb44、FUN_00484d10，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0051c8fe
// 地址：0x51c8fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0051c8fe(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  byte *local_18;
  int local_14;

  local_18 = (byte *)0x0;
  iVar1 = FUN_0049fb44(param_1,&local_18);
  if (iVar1 < 0) {
    uVar5 = 0xffffffff;
  }
  else if (local_18 == (byte *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_pq_kem.c:53"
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
    iVar1 = FUN_00484d10(param_2,(uint)*local_18 << 1);
    if (iVar1 < 0) {
      uVar5 = 0xffffffff;
    }
    else {
      for (local_14 = 0; local_14 < (int)(uint)*local_18; local_14 = local_14 + 1) {
        iVar1 = FUN_00484d10(param_2,*(undefined2 *)
                                      (*(int *)(local_14 * 4 + *(int *)(local_18 + 4)) + 8));
        if (iVar1 < 0) {
          return 0xffffffff;
        }
      }
      uVar5 = 0;
    }
  }
  return uVar5;
}
