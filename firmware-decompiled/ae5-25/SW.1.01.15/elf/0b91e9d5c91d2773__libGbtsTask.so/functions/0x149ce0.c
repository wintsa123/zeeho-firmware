// 功能：实现 CsrBtHidhHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、CsrBtHidhFreeDownstreamMessageContents、CsrSchedTimerSet、CsrStateEventExceptionWithInfo、CsrBtHidhConnectionCleanUp，使用字符串 "izeof"，并访问全局量 PTR_CsrBtHidhConnectReqHandler_00466058，根据条件分支处理。
// 名称：CsrBtHidhHandler
// 地址：0x149ce0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhHandler(undefined4 *param_1)

{
  ushort *puVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  short local_2a;
  ushort *local_28;
  int local_24;

  puVar5 = (uint *)*param_1;
  local_28 = (ushort *)0x0;
  local_24 = __stack_chk_guard;
  local_2a = 0;
  CsrSchedMessageGet(&local_2a,&local_28);
  puVar1 = local_28;
  puVar5[9] = (uint)local_28;
  if (local_2a == 0x11f) {
    if (*puVar5 == 1) {
      if (*local_28 < 0x10) {
        (*(code *)(&PTR_CsrBtHidhConnectReqHandler_00466058)[*local_28])(puVar5);
        uVar2 = puVar5[9];
      }
      else {
        CsrBtHidhFreeDownstreamMessageContents(0x11f,local_28);
        uVar2 = puVar5[9];
      }
    }
    else {
      CsrSchedTimerSet("izeof",0x149805,0x11f);
      puVar5[9] = 0;
      uVar2 = 0;
    }
  }
  else {
    if (local_2a == -1) {
      if (*local_28 != 0) {
        CsrStateEventExceptionWithInfo
                  (&DAT_003114e0,0xffff,*local_28,(char)*puVar5,
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/hid/host/code/csr_bt_hidh_main.c"
                   ,0x1ee);
        uVar2 = puVar5[9];
        goto LAB_00149d42;
      }
      uVar4 = local_28[1];
      if ((ushort)puVar5[1] == uVar4) {
        uVar2 = 0;
        do {
          uVar3 = uVar2 & 0xff;
          uVar2 = uVar2 + 1;
          CsrBtHidhConnectionCleanUp(puVar5,uVar3);
        } while (uVar2 != 7);
      }
      else {
        uVar2 = 0;
        puVar6 = puVar5 + 0xdc;
        puVar7 = puVar5;
        while( true ) {
          if ((ushort)puVar7[0xb] == uVar4) {
            CsrBtHidhConnectionCleanUp(puVar5,uVar2 & 0xff);
            uVar4 = puVar1[1];
          }
          uVar2 = uVar2 + 1;
          puVar7 = puVar7 + 0x1e;
          if ((ushort)*puVar6 == uVar4) {
            *(ushort *)puVar6 = 0xffff;
          }
          if (uVar2 == 7) break;
          uVar4 = puVar1[1];
          puVar6 = (uint *)((int)puVar6 + 2);
        }
      }
    }
    else {
      if (local_2a == 0x104) {
        uVar2 = *puVar5;
        if (uVar2 == 0) {
          idleCmHandler(puVar5);
          uVar2 = puVar5[9];
        }
        else if (uVar2 == 1) {
          activeCmHandler(puVar5);
          uVar2 = puVar5[9];
        }
        else {
          CsrStateEventExceptionWithInfo
                    (&DAT_003114e0,0x104,*local_28,uVar2 & 0xff,
                     "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/hid/host/code/csr_bt_hidh_main.c"
                     ,0x1b9);
          CsrBtCmFreeUpstreamMessageContents(0x104,local_28);
          uVar2 = puVar5[9];
        }
        goto LAB_00149d42;
      }
      CsrStateEventExceptionWithInfo
                (&DAT_003114e0,local_2a,*local_28,(char)*puVar5,
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/hid/host/code/csr_bt_hidh_main.c"
                 ,0x1fe);
    }
    uVar2 = puVar5[9];
  }
LAB_00149d42:
  CsrPmemFree(uVar2);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
