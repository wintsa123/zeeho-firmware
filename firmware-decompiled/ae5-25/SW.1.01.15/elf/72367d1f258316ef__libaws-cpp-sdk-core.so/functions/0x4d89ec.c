// 功能：实现 s2n_sendv_with_offset：用连接偏移 +0xc74 的重入标志保护，调用 FUN_004d84a0 发送 iovec、FUN_00536ee0 记录结果，成功后调用 FUN_004a60e4 收尾；重入或失败返回 -1。
// 名称：s2n_sendv_with_offset
// 地址：0x4d89ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
s2n_sendv_with_offset
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  if (*(char *)(param_1 + 0xc74) == '\0') {
    *(undefined1 *)(param_1 + 0xc74) = 1;
    uVar7 = FUN_004d84a0(param_1,param_2,param_3,param_4,param_5);
    uVar6 = FUN_00536ee0(param_1,uVar7);
    cVar1 = FUN_004fbab4(uVar6);
    if (cVar1 == '\x01') {
      uVar6 = FUN_004a60e4(param_1);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 == '\x01') {
        *(undefined1 *)(param_1 + 0xc74) = 0;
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
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_send.c:249"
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
