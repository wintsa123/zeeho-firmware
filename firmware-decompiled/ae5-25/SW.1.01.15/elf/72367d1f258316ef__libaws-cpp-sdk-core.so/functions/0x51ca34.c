// 功能：s2n 客户端 PQ KEM 接收；入参 param_1、param_2，主要调用 FUN_005174b4、FUN_00484c16、FUN_00482df8，并写入 p1+0x354 字段，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0051ca34
// 地址：0x51ca34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0051ca34(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  ushort local_16;
  int *local_14;

  local_16 = 0;
  local_14 = (int *)(param_1 + 0x354);
  cVar1 = FUN_005174b4();
  if (cVar1 == '\x01') {
    iVar2 = FUN_00484c16(param_2,&local_16);
    if (iVar2 < 0) {
      uVar6 = 0xffffffff;
    }
    else if (((uint)(*(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10)) < (uint)local_16) ||
            ((local_16 & 1) != 0)) {
      uVar6 = 0;
    }
    else {
      local_14[1] = (uint)local_16;
      iVar2 = FUN_00482df8(param_2,local_14[1]);
      *local_14 = iVar2;
      if (*local_14 == 0) {
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar3 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_pq_kem.c:81"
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
        *puVar3 = 0x18000009;
        s2n_calculate_stacktrace();
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = 0;
      }
    }
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}
