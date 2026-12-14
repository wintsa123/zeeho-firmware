// 功能：实现 CsrBtHfXStateCmDisconnectIndHandler：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtHfInitInstanceData、CsrBtCmDisconnectReq_struct，操作全局量 DAT_002fd634、LAB_001779e0，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfXStateCmDisconnectIndHandler
// 地址：0x1778d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfXStateCmDisconnectIndHandler(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar3 = __stack_chk_guard;
  iVar7 = *(int *)(param_1 + 0x10);
  iVar6 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,0x313710,0x313594,*(undefined4 *)(param_1 + 0x28),
                        *(undefined1 *)(iVar6 + 4),*(char *)(iVar7 + 8) == '\0',
                        *(undefined1 *)(iVar6 + 0xf),*(char *)(iVar6 + 0x12) != '\0',
                        *(undefined4 *)(iVar6 + 0x20));
  }
  uVar5 = (uint)*(byte *)(iVar6 + 4);
  iVar4 = __stack_chk_guard;
  if (uVar5 == 0) {
joined_r0x00177958:
    if (iVar3 == iVar4) {
      CsrBtHfInitInstanceData(iVar6);
      return;
    }
  }
  else {
    if (*(char *)(iVar7 + 8) == '\0') {
      CsrBtCmDisconnectReq_struct(*(undefined4 *)(iVar7 + 4));
      if (iVar3 == __stack_chk_guard) {
        CsrBtCmPutMessageDownstream();
        return;
      }
      goto LAB_001779e0;
    }
    if (*(char *)(iVar6 + 0xf) == '\x01') {
      if (uVar5 == 4) {
        if (*(char *)(iVar6 + 0x12) == '\0') {
          if (*(int *)(iVar6 + 0x20) == 0) {
            *(undefined1 *)(iVar6 + 0x13) = 1;
          }
          else if (*(int *)(iVar6 + 0x20) == 1) {
            if (*(char *)(iVar6 + 0x76) == '\x01') {
              if (*(char *)(iVar6 + 0xa6) == '\0') {
                CsrBtHfSendHfServiceConnectInd(param_1,8,0x10);
              }
              else {
                CsrBtHfSendHfServiceConnectInd(param_1,9,0x10);
              }
            }
            CsrBtHfInitInstanceData(iVar6);
            *(undefined1 *)(iVar6 + 4) = 0;
          }
          else {
            CsrBtHfSendHfDisconnectInd
                      (param_1,*(undefined2 *)(iVar7 + 10),*(undefined2 *)(iVar7 + 0xc));
            CsrBtHfInitInstanceData(iVar6);
            *(undefined1 *)(iVar6 + 4) = 0;
          }
        }
        else {
          CsrBtHfSendHfDisconnectInd
                    (param_1,*(undefined2 *)(iVar7 + 10),*(undefined2 *)(iVar7 + 0xc));
          CsrBtHfInitInstanceData(iVar6);
          *(undefined1 *)(iVar6 + 4) = 0;
        }
        *(undefined1 *)(iVar6 + 0x9a) = 0;
        *(undefined1 *)(iVar6 + 0xe) = 0xab;
      }
      else {
        *(undefined1 *)(iVar6 + 0x9a) = 0;
        if (*(char *)(iVar6 + 0x12) == '\x01') {
          CsrBtHfSaveQueueCleanUp(param_1);
          CsrBtHfSendHfDisconnectInd
                    (param_1,*(undefined2 *)(iVar7 + 10),*(undefined2 *)(iVar7 + 0xc));
          CsrBtHfInitInstanceData(iVar6);
          *(undefined1 *)(iVar6 + 0x12) = 0;
        }
        else if (uVar5 - 2 < 2) {
          CsrBtHfSaveQueueCleanUp(param_1);
          if (*(uint *)(iVar6 + 0x1c) < 9) {
            CsrBtHfSendHfServiceConnectInd(param_1,8,0x10);
          }
          else {
            CsrBtHfSendHfDisconnectInd
                      (param_1,*(undefined2 *)(iVar7 + 10),*(undefined2 *)(iVar7 + 0xc));
          }
          CsrBtHfInitInstanceData(iVar6);
        }
        *(undefined1 *)(iVar6 + 0x8c) = 0;
        *(undefined1 *)(iVar6 + 0xe) = 0xab;
      }
    }
    else {
      if (*(char *)(iVar6 + 0x12) == '\0') {
        CsrBtHfSaveQueueCleanUp(param_1);
        uVar2 = *(undefined2 *)(iVar7 + 10);
        *(undefined2 *)(iVar6 + 0x92) = *(undefined2 *)(iVar7 + 0xc);
        *(undefined2 *)(iVar6 + 0x90) = uVar2;
        uVar1 = *(undefined1 *)(iVar7 + 9);
        *(undefined1 *)(iVar6 + 0x9a) = 0;
        *(undefined1 *)(iVar6 + 0x94) = uVar1;
        CsrBtHfSendHfDisconnectInd(param_1);
        iVar4 = __stack_chk_guard;
        *(undefined1 *)(iVar6 + 0x12) = 0;
        goto joined_r0x00177958;
      }
      CsrBtHfSaveQueueCleanUp(param_1);
      *(undefined2 *)(iVar6 + 0x92) = 0x10;
      *(undefined2 *)(iVar6 + 0x90) = 0;
      *(undefined1 *)(iVar6 + 4) = 0;
      *(undefined1 *)(iVar6 + 0x9a) = 0;
      CsrBtHfSendHfDisconnectInd(param_1,0,0x10);
      CsrBtHfInitInstanceData(iVar6);
      *(undefined1 *)(iVar6 + 0x12) = 0;
    }
    if (iVar3 == __stack_chk_guard) {
      return;
    }
  }
LAB_001779e0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
