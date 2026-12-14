// 功能：用给定 blob 的缓冲区与容量初始化 stuffer，清零读写及高水位游标并清除状态标志
// 名称：FUN_00481d3c
// 地址：0x481d3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00481d3c(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  if (param_1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer.c:66"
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
    *puVar2 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar7 = 0xffffffff;
  }
  else {
    uVar7 = FUN_004f3664(param_2);
    iVar5 = FUN_004fbab4(uVar7);
    if (iVar5 == 0) {
      uVar7 = 0xffffffff;
    }
    else {
      uVar7 = 0;
    }
    cVar1 = FUN_004fbab4(uVar7);
    if (cVar1 == '\x01') {
      uVar7 = param_2[1];
      uVar6 = param_2[2];
      uVar8 = param_2[3];
      *param_1 = *param_2;
      param_1[1] = uVar7;
      param_1[2] = uVar6;
      param_1[3] = uVar8;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) & 0xfe;
      *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) & 0xfd;
      *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) & 0xfb;
      uVar7 = FUN_00481620(param_1);
      iVar5 = FUN_004fbab4(uVar7);
      if (iVar5 == 0) {
        uVar7 = 0xffffffff;
      }
      else {
        uVar7 = 0;
      }
      cVar1 = FUN_004fbab4(uVar7);
      if (cVar1 == '\x01') {
        uVar7 = 0;
      }
      else {
        uVar7 = 0xffffffff;
      }
    }
    else {
      uVar7 = 0xffffffff;
    }
  }
  return uVar7;
}
