// 功能：从 PEM 文本提取 BEGIN/END 之间的数据并 Base64 解码为 DER 字节缓冲
// 名称：FUN_004858f8
// 地址：0x4858f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004858f8(undefined4 param_1,undefined4 param_2,int param_3)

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
    uVar2 = FUN_00481620(param_2);
    iVar3 = FUN_004fbab4(uVar2);
    if (iVar3 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
    cVar1 = FUN_004fbab4(uVar2);
    if (cVar1 == '\x01') {
      if (param_3 == 0) {
        puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar4 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer_pem.c:120"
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
        iVar3 = FUN_004855f0(param_1,param_3);
        if (iVar3 < 0) {
          uVar2 = 0xffffffff;
        }
        else {
          iVar3 = FUN_00485640(param_1,param_2);
          if (iVar3 < 0) {
            uVar2 = 0xffffffff;
          }
          else {
            iVar3 = FUN_00485618(param_1,param_3);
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
                uVar2 = FUN_00481620(param_2);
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
        }
      }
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
