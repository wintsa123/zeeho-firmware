// 功能：early data 发送前状态检查：查询连接配置/阶段并在不满足时返回错误；入参 param_1，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00536c50
// 地址：0x536c50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00536c50(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;

  if ((*(byte *)(param_1 + 1) & 4) == 0) {
    uVar6 = FUN_004a7a88(param_1,5);
    cVar1 = FUN_004fbab4(uVar6);
    if (cVar1 == '\x01') {
      uVar6 = 0;
    }
    else {
      uVar6 = 0xffffffff;
    }
  }
  else {
    iVar2 = FUN_00482b7a(param_1 + 0x60c);
    if (iVar2 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar3 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_early_data_io.c:27"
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
      *puVar3 = 0xc000002;
      s2n_calculate_stacktrace();
      uVar6 = 0xffffffff;
    }
  }
  return uVar6;
}
