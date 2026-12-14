// 功能：动态数组：在动态数组指定下标插入元素并移动后续元素；先检查 param_3 是否为空；把结果写入输出参数 *param_3；主要调用 FUN_004f206c、FUN_004fbab4、FUN_004f3318、FUN_004fc4e0；复制输入数据到目标缓冲；失败返回 -1。
// 名称：FUN_004f2cc8
// 地址：0x4f2cc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f2cc8(int *param_1,uint param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  size_t local_1c;
  uint local_18;
  uint local_14 [2];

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
    if (param_3 == (int *)0x0) {
      puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar4 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_array.c:124"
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
      uVar2 = 0xffffffff;
    }
    else if ((uint)param_1[4] < param_2) {
      puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar4 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_array.c:126"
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
    else {
      local_14[0] = 0;
      uVar2 = FUN_004f3318(param_1,local_14);
      cVar1 = FUN_004fbab4(uVar2);
      if (cVar1 == '\x01') {
        if (local_14[0] <= (uint)param_1[4]) {
          local_18 = 0;
          iVar3 = FUN_004fc4e0(local_14[0],2,&local_18);
          if (iVar3 < 0) {
            return 0xffffffff;
          }
          if (local_18 < 0x10) {
            local_18 = 0x10;
          }
          uVar2 = FUN_004f2390(param_1,local_18);
          cVar1 = FUN_004fbab4(uVar2);
          if (cVar1 != '\x01') {
            return 0xffffffff;
          }
        }
        if (param_2 < (uint)param_1[4]) {
          local_1c = 0;
          iVar3 = FUN_004fc4e0(param_1[4] - param_2,param_1[5],&local_1c);
          if (iVar3 < 0) {
            return 0xffffffff;
          }
          memmove((void *)(*param_1 + (param_2 + 1) * param_1[5]),
                  (void *)(param_2 * param_1[5] + *param_1),local_1c);
        }
        *param_3 = *param_1 + param_2 * param_1[5];
        param_1[4] = param_1[4] + 1;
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
        uVar2 = 0xffffffff;
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
