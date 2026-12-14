// 功能：服务端 NewSessionTicket 消息：构造并发送 TLS 1.3 NewSessionTicket 消息；先检查 param_1 是否为空；主要调用 FUN_0048223a、FUN_004c52a8、FUN_004fbad4、FUN_004d0df4；通过循环遍历或分批处理数据；返回计算结果或状态码。
// 名称：FUN_004df50c
// 地址：0x4df50c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004df50c(byte *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int local_1c;
  uint local_18;
  byte *local_14;

  if (param_1 == (byte *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_server_new_session_ticket.c:113"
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
  else if (param_1[0xac] < 0x22) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_server_new_session_ticket.c:114"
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
    *puVar2 = 0x1800000a;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  else {
    local_14 = param_1 + 0x60c;
    if ((*(int *)(param_1 + 0x68) == 0) && ((**(byte **)(param_1 + 4) & 1) != 0)) {
      if (((*param_1 & 4) == 0) || (*(int *)(param_1 + 0x55c) == 2)) {
        if (*(short *)(param_1 + 0xc78) == *(short *)(param_1 + 0xc7a)) {
          iVar5 = FUN_0048223a(local_14,0);
          if (iVar5 < 0) {
            uVar6 = 0xffffffff;
          }
          else {
            uVar6 = 0;
          }
        }
        else {
          uVar6 = FUN_004c52a8(param_1);
          iVar5 = FUN_004fbad4(uVar6);
          if (iVar5 == 0) {
            if (*(ushort *)(param_1 + 0xc78) < *(ushort *)(param_1 + 0xc7a)) {
              puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar2 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_server_new_session_ticket.c:160"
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
              *puVar2 = 0x18000043;
              s2n_calculate_stacktrace();
              uVar6 = 0xffffffff;
            }
            else {
              local_1c = 0;
              uVar6 = FUN_004d0df4(param_1,&local_1c);
              cVar1 = FUN_004fbab4(uVar6);
              if (cVar1 == '\x01') {
                local_18 = local_1c + 0x4f;
                if (((uint)(*(int *)(local_14 + 4) - *(int *)(local_14 + 0x14)) < local_18) &&
                   (iVar5 = FUN_0048223a(local_14,local_18), iVar5 < 0)) {
                  uVar6 = 0xffffffff;
                }
                else {
                  do {
                    if ((int)((uint)*(ushort *)(param_1 + 0xc78) -
                             (uint)*(ushort *)(param_1 + 0xc7a)) < 1) {
                      return 0;
                    }
                    uVar6 = FUN_004e0020(param_1,local_14);
                    iVar5 = FUN_004fbad4(uVar6);
                    if (iVar5 != 0) {
                      return 0;
                    }
                    uVar6 = FUN_004b91e0(param_1,param_2);
                    cVar1 = FUN_004fbab4(uVar6);
                  } while (cVar1 == '\x01');
                  uVar6 = 0xffffffff;
                }
              }
              else {
                uVar6 = 0xffffffff;
              }
            }
          }
          else {
            *(undefined2 *)(param_1 + 0xc78) = *(undefined2 *)(param_1 + 0xc7a);
            uVar6 = 0;
          }
        }
      }
      else {
        uVar6 = 0;
      }
    }
    else {
      uVar6 = 0;
    }
  }
  return uVar6;
}
