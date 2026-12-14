// 功能：服务端 NewSessionTicket 消息：分派并发送会话票据消息；主要调用 __aeabi_uldivmod、CARRY4、FUN_004f3c00、FUN_00484fa4；返回计算结果或状态码。
// 名称：FUN_004df2c8
// 地址：0x4df2c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004df2c8(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined1 auStack_80 [104];
  undefined4 local_18;
  undefined2 local_12;

  local_12 = 0x69;
  local_84 = 0;
  memset(auStack_80,0,0x65);
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_94 = 0;
  iVar1 = FUN_004f3c00(&local_94,&local_84,0x69);
  if (iVar1 < 0) {
    uVar7 = 0xffffffff;
  }
  else {
    uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_b4 = 0;
    local_a4 = 0;
    local_9c = 0;
    uVar2 = *(uint *)(*(int *)(param_1 + 4) + 0x58);
    uVar6 = *(uint *)(*(int *)(param_1 + 4) + 0x60);
    uStack_a0 = uStack_b0;
    uStack_98 = uStack_b0;
    local_18 = __aeabi_uldivmod(uVar2 + uVar6,
                                *(int *)(*(int *)(param_1 + 4) + 0x5c) +
                                *(int *)(*(int *)(param_1 + 4) + 100) + (uint)CARRY4(uVar2,uVar6),
                                1000000000,0);
    if ((**(byte **)(param_1 + 4) & 1) == 0) {
      iVar1 = FUN_00484fa4(param_1 + 0x60c,0);
      if (iVar1 < 0) {
        uVar7 = 0xffffffff;
      }
      else {
        iVar1 = FUN_00484d10(param_1 + 0x60c,0);
        if (iVar1 < 0) {
          uVar7 = 0xffffffff;
        }
        else {
          uVar7 = 0;
        }
      }
    }
    else if (((**(byte **)(param_1 + 4) & 1) == 0) || (*(int *)(param_1 + 0xb9c) != 2)) {
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar3 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_server_new_session_ticket.c:94"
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
      iVar1 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar1 + 4) = pcVar5;
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar3 = 0x1c000027;
      s2n_calculate_stacktrace();
      uVar7 = 0xffffffff;
    }
    else {
      iVar1 = FUN_00481d3c(&local_b4,&local_94);
      if (iVar1 < 0) {
        uVar7 = 0xffffffff;
      }
      else {
        iVar1 = FUN_00484fa4(param_1 + 0x60c,local_18);
        if (iVar1 < 0) {
          uVar7 = 0xffffffff;
        }
        else {
          iVar1 = FUN_00484d10(param_1 + 0x60c,local_12);
          if (iVar1 < 0) {
            uVar7 = 0xffffffff;
          }
          else {
            iVar1 = FUN_004d1f50(param_1,&local_b4);
            if (iVar1 < 0) {
              uVar7 = 0xffffffff;
            }
            else {
              iVar1 = FUN_004837d6(param_1 + 0x60c,&local_b4);
              if (iVar1 < 0) {
                uVar7 = 0xffffffff;
              }
              else {
                *(short *)(param_1 + 0xc7a) = *(short *)(param_1 + 0xc7a) + 1;
                uVar7 = 0;
              }
            }
          }
        }
      }
    }
  }
  return uVar7;
}
