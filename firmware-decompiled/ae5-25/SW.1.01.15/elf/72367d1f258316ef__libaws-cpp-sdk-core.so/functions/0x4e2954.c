// 功能：签名算法协商：发送本端支持的签名算法列表；主要调用 FUN_0049fee8、FUN_00484d36、FUN_004e1694、FUN_00484d10；通过循环遍历或分批处理数据；失败返回 -1。
// 名称：FUN_004e2954
// 地址：0x4e2954
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e2954(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  byte *local_1c;
  undefined2 *local_18;
  uint local_14;

  local_1c = (byte *)0x0;
  iVar1 = FUN_0049fee8(param_1,&local_1c);
  if (iVar1 < 0) {
    uVar5 = 0xffffffff;
  }
  else if (local_1c == (byte *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_signature_algorithms.c:332"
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
    local_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    iVar1 = FUN_00484d36(param_2,&local_28);
    if (iVar1 < 0) {
      uVar5 = 0xffffffff;
    }
    else {
      for (local_14 = 0; local_14 < *local_1c; local_14 = local_14 + 1) {
        local_18 = *(undefined2 **)(local_14 * 4 + *(int *)(local_1c + 4));
        if (local_18 == (undefined2 *)0x0) {
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar2 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_signature_algorithms.c:339"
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
          return 0xffffffff;
        }
        iVar1 = FUN_004e1694(param_1,local_18);
        if ((iVar1 != 0) && (iVar1 = FUN_00484d10(param_2,*local_18), iVar1 < 0)) {
          return 0xffffffff;
        }
      }
      iVar1 = FUN_0048548a(&local_28);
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
