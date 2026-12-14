// 功能：QUIC 握手支持：把一条握手消息写入 QUIC 输出数据；先检查 param_1 是否为空；主要调用 FUN_004825b4、FUN_004842d4；返回计算结果或状态码。
// 名称：FUN_004c6054
// 地址：0x4c6054
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004c6054(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_quic_support.c:154"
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
    iVar4 = FUN_004825b4(param_1 + 0x5b4,0x1f97);
    if (iVar4 < 0) {
      uVar5 = 0xffffffff;
    }
    else {
      iVar4 = FUN_004842d4(param_1 + 0x60c,param_1 + 0x5b4,
                           *(int *)(param_1 + 0x620) - *(int *)(param_1 + 0x61c));
      if (iVar4 < 0) {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = 0;
      }
    }
  }
  return uVar5;
}
