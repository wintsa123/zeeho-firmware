// 功能：在 stuffer 中预留指定长度的待回填字节（先填 0x77），初始化 reservation 并校验预留状态
// 名称：FUN_00484964
// 地址：0x484964
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00484964(int *param_1,int *param_2,undefined1 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;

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
    if (param_2 == (int *)0x0) {
      puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar4 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer_network_order.c:44"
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
    else {
      iVar3 = param_1[5];
      *param_2 = (int)param_1;
      param_2[1] = iVar3;
      *(undefined1 *)(param_2 + 2) = param_3;
      iVar3 = FUN_004836e0(param_1,(char)param_2[2]);
      if (iVar3 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        if (*(byte *)(param_2 + 2) != 0) {
          if ((void *)(param_2[1] + *param_1) == (void *)0x0) {
            puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar4 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer_network_order.c:51"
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
          memset((void *)(param_2[1] + *param_1),0x77,(uint)*(byte *)(param_2 + 2));
        }
        uVar2 = FUN_00481a14(param_2);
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
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
