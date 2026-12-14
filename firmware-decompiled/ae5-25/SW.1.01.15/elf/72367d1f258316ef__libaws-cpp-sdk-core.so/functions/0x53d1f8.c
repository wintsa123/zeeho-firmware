// 功能：kTLS sendfile 路径：校验发送参数后调用 sendfile 发送文件数据并映射 errno；入参 param_1、param_2、param_3、param_4、param_5、param_6，返回处理结果。
// 名称：s2n_sendfile
// 地址：0x53d1f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
s2n_sendfile(int param_1,int param_2,off_t param_3,size_t param_4,ssize_t *param_5,
            undefined4 *param_6)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  off_t local_24;
  int local_20;
  int local_1c;
  int local_18;
  ssize_t local_14;

  local_24 = param_3;
  local_20 = param_2;
  local_1c = param_1;
  if (param_6 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls_io.c:496"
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
    uVar6 = 0xffffffff;
  }
  else {
    *param_6 = 2;
    if (param_5 == (ssize_t *)0x0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls_io.c:498"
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
      uVar6 = 0xffffffff;
    }
    else {
      *param_5 = 0;
      if (param_1 == 0) {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls_io.c:500"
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
        uVar6 = 0xffffffff;
      }
      else if ((*(byte *)(param_1 + 2) & 4) == 0) {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls_io.c:501"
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
        *puVar2 = 0x1c00004f;
        s2n_calculate_stacktrace();
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = FUN_0053bd8c(param_1,param_4);
        cVar1 = FUN_004fbab4(uVar6);
        if (cVar1 == '\x01') {
          local_18 = 0;
          uVar6 = FUN_00543b50(local_1c,0,&local_18);
          cVar1 = FUN_004fbab4(uVar6);
          if (cVar1 == '\x01') {
            local_14 = 0;
            do {
              piVar3 = __errno_location();
              *piVar3 = 0;
              local_14 = sendfile(local_18,local_20,&local_24,param_4);
              if (-1 < local_14) break;
              piVar3 = __errno_location();
            } while (*piVar3 == 4);
            uVar6 = FUN_004f4dc0(local_14);
            cVar1 = FUN_004fbab4(uVar6);
            if (cVar1 == '\x01') {
              *param_5 = local_14;
              uVar6 = FUN_0053c2a0(local_1c,*param_5);
              cVar1 = FUN_004fbab4(uVar6);
              if (cVar1 == '\x01') {
                *param_6 = 0;
                uVar6 = 0;
              }
              else {
                uVar6 = 0xffffffff;
              }
            }
            else {
              uVar6 = 0xffffffff;
            }
          }
          else {
            uVar6 = 0xffffffff;
          }
        }
        else {
          uVar6 = 0xffffffff;
        }
      }
    }
  }
  return uVar6;
}
