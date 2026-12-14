// 功能：动态数组：从动态数组指定位置移除并返回元素；主要调用 FUN_004f206c、FUN_004fbab4、FUN_004fc4e0；复制输入数据到目标缓冲；失败返回 -1。
// 名称：FUN_004f2fa0
// 地址：0x4f2fa0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f2fa0(int *param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  size_t local_1c;
  void *local_18;
  size_t local_14;

  uVar2 = FUN_004f206c(param_1);
  iVar3 = FUN_004fbab4(uVar2);
  if (iVar3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    if (param_2 < (uint)param_1[4]) {
      if (param_2 != param_1[4] - 1U) {
        local_1c = 0;
        iVar3 = FUN_004fc4e0((param_1[4] - param_2) + -1,param_1[5],&local_1c);
        if (iVar3 < 0) {
          return 0xffffffff;
        }
        memmove((void *)(*param_1 + param_2 * param_1[5]),
                (void *)((param_2 + 1) * param_1[5] + *param_1),local_1c);
      }
      param_1[4] = param_1[4] + -1;
      local_14 = param_1[5];
      if (local_14 != 0) {
        local_18 = (void *)(param_1[4] * param_1[5] + *param_1);
        if (local_18 == (void *)0x0) {
          puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar4 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_array.c:173"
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
        memset(local_18,0,local_14);
      }
      uVar2 = FUN_004f206c(param_1);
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
      puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar4 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_array.c:159"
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
      *puVar4 = 0x18000044;
      s2n_calculate_stacktrace();
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
