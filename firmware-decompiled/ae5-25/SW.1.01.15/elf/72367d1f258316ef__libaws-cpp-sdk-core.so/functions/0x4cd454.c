// 功能：TLS 会话恢复：序列化 TLS 1.2 连接安全参数用于恢复；先检查 param_2、param_1 是否为空；主要调用 FUN_0049b7f0、FUN_004fbab4、FUN_00484bca、FUN_004cd418；返回计算结果或状态码。
// 名称：FUN_004cd454
// 地址：0x4cd454
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004cd454(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 local_18;

  if (param_2 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:65"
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
  else if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:66"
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
  else if (*(int *)(param_1 + 0xb4) == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:67"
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
    local_18 = 0;
    if ((uint)(*(int *)(param_2 + 4) - *(int *)(param_2 + 0x14)) < 0x3d) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:71"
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
      *puVar2 = 0x18000012;
      s2n_calculate_stacktrace();
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = FUN_0049b7f0(*(undefined4 *)(param_1 + 4),&local_18);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 == '\x01') {
        iVar5 = FUN_00484bca(param_2,4);
        if (iVar5 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          uVar6 = FUN_004cd418(param_1);
          iVar5 = FUN_00484bca(param_2,uVar6);
          if (iVar5 < 0) {
            uVar6 = 0xffffffff;
          }
          else {
            uVar7 = FUN_00483862(param_2,**(int **)(param_1 + 0xb4) + 8,2);
            if ((int)uVar7 < 0) {
              uVar6 = 0xffffffff;
            }
            else {
              iVar5 = FUN_004851b4(param_2,(int)((ulonglong)uVar7 >> 0x20),(undefined4)local_18,
                                   local_18._4_4_);
              if (iVar5 < 0) {
                uVar6 = 0xffffffff;
              }
              else {
                iVar5 = FUN_00483862(param_2,param_1 + 0xe8,0x30);
                if (iVar5 < 0) {
                  uVar6 = 0xffffffff;
                }
                else {
                  iVar5 = FUN_00484bca(param_2,(*(byte *)(param_1 + 1) & 0x3f) >> 5);
                  if (iVar5 < 0) {
                    uVar6 = 0xffffffff;
                  }
                  else {
                    uVar6 = 0;
                  }
                }
              }
            }
          }
        }
      }
      else {
        uVar6 = 0xffffffff;
      }
    }
  }
  return uVar6;
}
