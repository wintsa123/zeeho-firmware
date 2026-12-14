// 功能：调整 stuffer 容量：扩容时重分配，缩容时用 0x77 覆盖尾部并夹紧读、高水位与写游标
// 名称：FUN_0048223a
// 地址：0x48223a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0048223a(int *param_1,uint param_2)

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
    if ((*(byte *)(param_1 + 7) & 4) == 0) {
      if ((*(byte *)(param_1 + 7) & 2) == 0) {
        puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar4 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer.c:134"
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
        *puVar4 = 0x1800000f;
        s2n_calculate_stacktrace();
        uVar2 = 0xffffffff;
      }
      else if (param_2 == param_1[1]) {
        uVar2 = 0;
      }
      else if (param_2 == 0) {
        FUN_00482b7a(param_1);
        uVar2 = FUN_004f89f4(param_1);
      }
      else if (param_2 < (uint)param_1[1]) {
        if (param_1[1] - param_2 != 0) {
          if ((void *)(param_2 + *param_1) == (void *)0x0) {
            puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar4 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer.c:146"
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
          memset((void *)(param_2 + *param_1),0x77,param_1[1] - param_2);
        }
        if (param_2 < (uint)param_1[4]) {
          param_1[4] = param_2;
        }
        if (param_2 < (uint)param_1[5]) {
          param_1[5] = param_2;
        }
        if (param_2 < (uint)param_1[6]) {
          param_1[6] = param_2;
        }
        param_1[1] = param_2;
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
      }
      else {
        iVar3 = FUN_004f7a94(param_1,param_2);
        if (iVar3 < 0) {
          uVar2 = 0xffffffff;
        }
        else {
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
        }
      }
    }
    else {
      puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar4 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer.c:133"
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
      *puVar4 = 0x18000010;
      s2n_calculate_stacktrace();
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
