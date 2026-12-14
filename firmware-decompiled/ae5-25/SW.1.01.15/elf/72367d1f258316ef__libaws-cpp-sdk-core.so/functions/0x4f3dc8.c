// 功能：字节块工具：把字节块内容清零；先检查 param_1 是否为空；把结果写入输出参数 *param_1；主要调用 FUN_004f3664、FUN_004fbab4；失败返回 -1。
// 名称：FUN_004f3dc8
// 地址：0x4f3dc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f3dc8(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  uint __n;

  uVar2 = FUN_004f3664(param_1);
  iVar3 = FUN_004fbab4(uVar2);
  if (iVar3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    __n = param_1[2];
    if ((uint)param_1[2] < (uint)param_1[1]) {
      __n = param_1[1];
    }
    if (__n != 0) {
      if ((void *)*param_1 == (void *)0x0) {
        puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar4 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_blob.c:50"
        ;
        piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
        if (pcVar6 == (char *)0x0) {
          piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar6 = (char *)(*piVar5 + 0x15);
        }
        else {
          piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
          pcVar6 = pcVar6 + 1;
        }
        iVar3 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar3 + 4) = pcVar6;
        puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar4 = 0x18000009;
        s2n_calculate_stacktrace();
        return 0xffffffff;
      }
      memset((void *)*param_1,0,__n);
    }
    uVar2 = FUN_004f3664(param_1);
    iVar3 = FUN_004fbab4(uVar2);
    if (iVar3 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
    cVar1 = FUN_004fbab4(uVar2);
    if (cVar1 == '\x01') {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
