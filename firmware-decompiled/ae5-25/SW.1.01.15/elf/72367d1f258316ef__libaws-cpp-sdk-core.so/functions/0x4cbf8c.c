// 功能：实现 s2n_recv：用连接偏移 +0xc75 的重入标志防止并发调用，调用 FUN_004cb928 接收、FUN_00536ee0 记录结果并在成功后用 FUN_004a61f8 收尾；非空重入或错误返回 -1。
// 名称：s2n_recv
// 地址：0x4cbf8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_recv(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  if (*(char *)(param_1 + 0xc75) == '\0') {
    *(undefined1 *)(param_1 + 0xc75) = 1;
    uVar7 = FUN_004cb928(param_1,param_2,param_3,param_4);
    uVar6 = FUN_00536ee0(param_1,uVar7);
    cVar1 = FUN_004fbab4(uVar6);
    if (cVar1 == '\x01') {
      uVar6 = FUN_004a61f8(param_1);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 == '\x01') {
        *(undefined1 *)(param_1 + 0xc75) = 0;
      }
      else {
        uVar7 = 0xffffffff;
      }
    }
    else {
      uVar7 = 0xffffffff;
    }
  }
  else {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_recv.c:244"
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
    iVar5 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar5 + 4) = pcVar4;
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar2 = 0x1c00003e;
    s2n_calculate_stacktrace();
    uVar7 = 0xffffffff;
  }
  return uVar7;
}
