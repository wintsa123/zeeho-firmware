// 功能：Diffie-Hellman 密钥交换：把 p、g、Ys 数值转换为 DH 密钥参数；先检查 param_1 是否为空；把结果写入输出参数 *param_1；主要调用 DH_new；返回计算结果或状态码。
// 名称：FUN_00503568
// 地址：0x503568
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00503568(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  DH *pDVar6;
  undefined4 uVar7;

  if (param_1 == (int *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_dhe.c:171"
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
      uVar7 = FUN_004f3664(param_3);
      iVar5 = FUN_004fbab4(uVar7);
      if (iVar5 == 0) {
        uVar7 = 0xffffffff;
      }
      else {
        uVar7 = 0;
      }
      cVar1 = FUN_004fbab4(uVar7);
      if (cVar1 == '\x01') {
        uVar7 = FUN_004f3664(param_4);
        iVar5 = FUN_004fbab4(uVar7);
        if (iVar5 == 0) {
          uVar7 = 0xffffffff;
        }
        else {
          uVar7 = 0;
        }
        cVar1 = FUN_004fbab4(uVar7);
        if (cVar1 == '\x01') {
          pDVar6 = DH_new();
          *param_1 = (int)pDVar6;
          if (*param_1 == 0) {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_dhe.c:177"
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
            *puVar2 = 0x1c00000a;
            s2n_calculate_stacktrace();
            uVar7 = 0xffffffff;
          }
          else {
            iVar5 = FUN_00502dcc(param_1,param_2,param_3,param_4);
            if (iVar5 < 0) {
              uVar7 = 0xffffffff;
            }
            else {
              iVar5 = FUN_005031a4(param_1);
              if (iVar5 < 0) {
                uVar7 = 0xffffffff;
              }
              else {
                uVar7 = 0;
              }
            }
          }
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
      uVar7 = 0xffffffff;
    }
  }
  return uVar7;
}
