// 功能：服务端 NewSessionTicket 消息：接收并处理会话票据消息；主要调用 s2n_connection_get_session_length、s2n_connection_get_session、s2n_connection_get_session_ticket_lifetime_hint；失败返回 -1。
// 名称：FUN_004df0d8
// 地址：0x4df0d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004df0d8(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 unaff_r4;
  undefined4 uVar6;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  short local_1a;
  undefined4 local_18;
  undefined4 local_14;

  iVar2 = FUN_00484e98(param_1 + 0x60c,param_1 + 0xbb0);
  if (iVar2 < 0) {
    uVar6 = 0xffffffff;
  }
  else {
    local_1a = 0;
    iVar2 = FUN_00484c16(param_1 + 0x60c,&local_1a);
    if (iVar2 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      if (local_1a != 0) {
        iVar2 = FUN_004f7a94(param_1 + 0xba0,local_1a);
        if (iVar2 < 0) {
          return 0xffffffff;
        }
        iVar2 = FUN_00482e40(param_1 + 0x60c,param_1 + 0xba0);
        if (iVar2 < 0) {
          return 0xffffffff;
        }
        if (*(int *)(*(int *)(param_1 + 4) + 0xd0) != 0) {
          local_14 = s2n_connection_get_session_length(param_1);
          uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_2c = 0;
          iVar2 = FUN_004f789c(&local_2c,*(int *)(param_1 + 0xba4) + 0x40);
          if (iVar2 < 0) {
            unaff_r4 = 0xffffffff;
            bVar1 = false;
          }
          else {
            iVar2 = s2n_connection_get_session(param_1,local_2c,local_14);
            if (iVar2 < 0) {
              unaff_r4 = 0xffffffff;
              bVar1 = false;
            }
            else {
              local_30 = s2n_connection_get_session_ticket_lifetime_hint(param_1);
              local_40 = local_2c;
              uStack_3c = uStack_28;
              uStack_38 = uStack_24;
              uStack_34 = uStack_20;
              local_18 = local_30;
              iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0xd0))
                                (param_1,*(undefined4 *)(*(int *)(param_1 + 4) + 0xd4),&local_40);
              if (iVar2 < 0) {
                puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar3 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_server_new_session_ticket.c:67"
                ;
                piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                if (pcVar5 == (char *)0x0) {
                  piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar5 = (char *)(*piVar4 + 0x15);
                }
                else {
                  piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                  pcVar5 = pcVar5 + 1;
                }
                iVar2 = __tls_get_addr(&PTR_006714f0);
                *(char **)(iVar2 + 4) = pcVar5;
                puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                *puVar3 = 0x14000040;
                s2n_calculate_stacktrace();
                unaff_r4 = 0xffffffff;
                bVar1 = false;
              }
              else {
                bVar1 = true;
              }
            }
          }
          FUN_004f89f4(&local_2c);
          if (!bVar1) {
            return unaff_r4;
          }
        }
      }
      uVar6 = 0;
    }
  }
  return uVar6;
}
