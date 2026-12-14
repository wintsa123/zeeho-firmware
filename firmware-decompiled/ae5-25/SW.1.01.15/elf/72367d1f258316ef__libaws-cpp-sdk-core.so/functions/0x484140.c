// 功能：确认写端剩余空间后按需扩容（可增长缓冲时至少增长至 0x400）以保证指定字节可写
// 名称：FUN_00484140
// 地址：0x484140
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00484140(int param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 local_18;
  uint local_14;

  uVar2 = FUN_00481620(param_1);
  iVar3 = FUN_004fbab4(uVar2);
  if (iVar3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 != '\x01') {
    return 0xffffffff;
  }
  if ((uint)(*(int *)(param_1 + 4) - *(int *)(param_1 + 0x14)) < param_2) {
    if ((*(byte *)(param_1 + 0x1c) & 2) == 0) {
      puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar4 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer.c:394"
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
      *puVar4 = 0x18000012;
      s2n_calculate_stacktrace();
      return 0xffffffff;
    }
    local_14 = param_2 + (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 4));
    if (local_14 < 0x400) {
      local_14 = 0x400;
    }
    local_18 = 0;
    iVar3 = FUN_004fc688(*(undefined4 *)(param_1 + 4),local_14,&local_18);
    if (iVar3 < 0) {
      return 0xffffffff;
    }
    iVar3 = FUN_0048223a(param_1,local_18);
    if (iVar3 < 0) {
      return 0xffffffff;
    }
  }
  uVar2 = FUN_00481620(param_1);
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
  return uVar2;
}
