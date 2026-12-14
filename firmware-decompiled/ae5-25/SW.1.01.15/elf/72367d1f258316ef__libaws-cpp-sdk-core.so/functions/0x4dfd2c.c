// 功能：服务端 NewSessionTicket 消息：用随机数生成新的 TLS 1.3 会话恢复密钥；先检查 param_1、param_2、param_3 是否为空；主要调用 FUN_004e3f94、FUN_004f3c00、FUN_004f7a94、FUN_00518258；返回计算结果或状态码。
// 名称：FUN_004dfd2c
// 地址：0x4dfd2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004dfd2c(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined1 auStack_530 [8];
  undefined1 local_528;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_server_new_session_ticket.c:249"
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
  else if (param_2 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_server_new_session_ticket.c:250"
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
  else if (param_3 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_server_new_session_ticket.c:251"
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
    memset(auStack_530,0,0x520);
    iVar5 = FUN_004e3f94(auStack_530,param_1);
    if (iVar5 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      uStack_53c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_538 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_534 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_540 = 0;
      iVar5 = FUN_004f3c00(&local_540,param_1 + 0x1d8,local_528);
      if (iVar5 < 0) {
        uVar6 = 0xffffffff;
      }
      else {
        iVar5 = FUN_004f7a94(param_3,local_528);
        if (iVar5 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          uVar6 = FUN_00518258(auStack_530,&local_540,param_2,param_3);
          cVar1 = FUN_004fbab4(uVar6);
          if (cVar1 == '\x01') {
            uVar6 = 0;
          }
          else {
            uVar6 = 0xffffffff;
          }
        }
      }
    }
    FUN_00517a50(auStack_530);
  }
  return uVar6;
}
