// 功能：实现 CsrBtHiddCmUnregisterSdpUnregisteringHandler：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、CsrBtCmSdsUnRegisterExtReqSend、CsrBtHiddStatusIndSend、__android_log_print，使用字符串 "--->deactivating:0x%x,cleanUp:0x%x,prevError:…"，并访问全局量 LAB_0014cf50，根据条件分支处理。
// 名称：CsrBtHiddCmUnregisterSdpUnregisteringHandler
// 地址：0x14cec8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddCmUnregisterSdpUnregisteringHandler(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = __stack_chk_guard;
  iVar4 = *param_1;
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
    if (*(int *)(iVar4 + 8) == 0xc0000) goto LAB_0014cf50;
LAB_0014ceea:
    if (*(byte *)((int)param_1 + 0x77) < 0x32) {
      CsrBtCmSdsUnRegisterExtReqSend(*(undefined2 *)((int)param_1 + 0xe),param_1[9],0);
      *(char *)((int)param_1 + 0x77) = *(char *)((int)param_1 + 0x77) + '\x01';
LAB_0014cfa4:
      if (iVar2 == __stack_chk_guard) {
        return;
      }
      goto LAB_0014d050;
    }
    uVar1 = *(undefined2 *)(iVar4 + 10);
    *(undefined2 *)((int)param_1 + 0x72) = *(undefined2 *)(iVar4 + 8);
    *(undefined2 *)(param_1 + 0x1d) = uVar1;
    if (*(char *)((int)param_1 + 0x7b) == '\0') {
      CsrBtHiddStatusIndSend(param_1,3);
    }
    iVar3 = param_1[0x19];
  }
  else {
    __android_log_print(4,&DAT_002fd634,"--->deactivating:0x%x,cleanUp:0x%x,prevError:0x%x",
                        *(undefined1 *)((int)param_1 + 0x7b),(char)param_1[0x1f],
                        *(undefined2 *)((int)param_1 + 0x72));
    if (*(int *)(iVar4 + 8) != 0xc0000) goto LAB_0014ceea;
LAB_0014cf50:
    if (param_1[9] != *(int *)(iVar4 + 4)) {
      param_1[6] = 0;
      if (*(char *)((int)param_1 + 0x7b) == '\0') {
        if ((char)param_1[0x1f] != '\0') goto LAB_0014cf96;
LAB_0014d00c:
        if (*(short *)((int)param_1 + 0x72) == 0) {
LAB_0014cfe8:
          CsrBtHiddStatusIndSend(param_1,1,param_1[0x12]);
          iVar3 = __stack_chk_guard;
          param_1[0x21] = 6;
          if (iVar2 == iVar3) {
            FUN_0014be58(param_1);
            return;
          }
          goto LAB_0014d050;
        }
        CsrBtHiddStatusIndSend(param_1,2,0);
      }
      else {
        if (*(short *)((int)param_1 + 0x72) == 0) goto LAB_0014cf9e;
        if ((char)param_1[0x1f] == '\0') goto LAB_0014d044;
      }
LAB_0014cf70:
      if (iVar2 == __stack_chk_guard) {
        CsrBtHiddCleanUpToIdle(param_1);
        return;
      }
      goto LAB_0014d050;
    }
    param_1[9] = 0;
    iVar3 = __stack_chk_guard;
    if (param_1[6] == 0) {
      if (param_1[8] == 0) goto LAB_0014cfd4;
      goto LAB_0014cfa4;
    }
    if (param_1[8] != 0) {
      *(undefined1 *)((int)param_1 + 0x77) = 0;
      if (iVar2 == iVar3) {
        CsrBtCmSdsUnRegisterExtReqSend(*(undefined2 *)((int)param_1 + 0xe));
        return;
      }
      goto LAB_0014d050;
    }
LAB_0014cfd4:
    if (*(char *)((int)param_1 + 0x7b) == '\0') {
      if ((char)param_1[0x1f] == '\0') {
        if (*(char *)((int)param_1 + 0x7a) != '\0') goto LAB_0014d00c;
        goto LAB_0014cfe8;
      }
LAB_0014cf96:
      if (*(short *)((int)param_1 + 0x72) != 0) goto LAB_0014cf70;
    }
    else if (*(short *)((int)param_1 + 0x72) != 0) {
LAB_0014d044:
      CsrBtHiddDeactivateCfmSend(param_1,0,0x19);
      goto LAB_0014cf70;
    }
LAB_0014cf9e:
    iVar3 = param_1[0x19];
    if (iVar3 == 0) goto LAB_0014cfa4;
  }
  CsrBtCml2caDisconnectReq_struct(iVar3,0);
  if (iVar2 == __stack_chk_guard) {
    CsrBtCmPutMessageDownstream();
    return;
  }
LAB_0014d050:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
