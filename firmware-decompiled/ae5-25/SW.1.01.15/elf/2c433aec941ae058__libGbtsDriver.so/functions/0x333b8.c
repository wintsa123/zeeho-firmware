// 功能：实现 CsrAbcspMsgSend：设置、写入或发送数据；调用 CsrAbcspEvent、driver_get_log_level、fprintf、driver_get_module、CsrAbcspTxMsgDone，使用字符串 "[GOC-E] ABCSP_EVT_TX_CHOKE_DISCARD%s"，并访问全局量 LAB_000334e0，根据条件分支处理。
// 名称：CsrAbcspMsgSend
// 地址：0x333b8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 CsrAbcspMsgSend(undefined4 *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  bool bVar7;

  if (CsrAbcspInstanceData[0x1150] != '\0') {
    CsrAbcspEvent(10);
    iVar1 = driver_get_log_level();
    if (iVar1 < 1) {
      return 0;
    }
    fprintf(stderr,"[GOC-E] ABCSP_EVT_TX_CHOKE_DISCARD%s","\n");
    return 0;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8202) {
LAB_000334e0:
    iVar1 = 2;
    goto LAB_00033508;
  }
  if (0x8202 < iVar1) {
    if (iVar1 < 0x8413) {
      if (iVar1 < 0x8410) {
        if (iVar1 < 0x8208) {
          if ((iVar1 < 0x8206) && (iVar1 != 0x8204)) {
            if (0x8204 < iVar1) {
LAB_000334e8:
              iVar1 = 2;
              goto LAB_00033508;
            }
LAB_000334dc:
            iVar1 = 3;
            goto LAB_00033508;
          }
          goto LAB_000334e0;
        }
        uVar2 = iVar1 - 0x8301;
joined_r0x000334ba:
        if (2 < uVar2) goto LAB_00033500;
      }
    }
    else if (iVar1 != 0x8501) {
      if (iVar1 < 0x8502) {
        uVar2 = iVar1 - 0x8414;
        goto joined_r0x000334ba;
      }
      if (iVar1 != 0x8701) {
        if (iVar1 == 0x8702) goto LAB_000334dc;
        if (iVar1 != 0x8601) goto LAB_00033500;
      }
    }
LAB_00033506:
    iVar1 = 5;
    goto LAB_00033508;
  }
  if (iVar1 < 0x800f) {
    if (iVar1 < 0x800c) {
      if (0x8008 < iVar1) {
        if (iVar1 < 0x800b) {
          iVar1 = 4;
          goto LAB_00033508;
        }
        goto LAB_00033500;
      }
      if (iVar1 < 0x8007) {
        if (iVar1 == 0x8000) {
          iVar1 = 3;
          goto LAB_00033508;
        }
        if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_00033500;
      }
    }
    iVar1 = 1;
  }
  else {
    if (iVar1 == 0x8101) {
      iVar1 = 6;
      goto LAB_00033508;
    }
    if (iVar1 < 0x8102) {
      if (iVar1 == 0x800f) goto LAB_00033506;
      if (iVar1 == 0x80f1) {
        iVar1 = 6;
        goto LAB_00033508;
      }
    }
    else {
      if (iVar1 == 0x8103) {
        iVar1 = 8;
        goto LAB_00033508;
      }
      if (iVar1 < 0x8103) {
        iVar1 = 7;
        goto LAB_00033508;
      }
      if (iVar1 == 0x8201) goto LAB_000334e8;
    }
LAB_00033500:
    iVar1 = -1;
  }
LAB_00033508:
  if (iVar1 == 2) {
    bVar7 = 0xe < param_2;
    bVar6 = param_2 == 0xf;
    if (param_2 < 0x10) {
      bVar7 = param_3 != 0;
      bVar6 = param_3 == 1;
    }
    if ((bVar7 && !bVar6) || (param_1 == (undefined4 *)0x0)) {
      iVar1 = driver_get_log_level();
      if (iVar1 < 1) {
        return 0;
      }
      fprintf(stderr,"[GOC-E] h5 tx data rel err%s","\n");
      return 0;
    }
  }
  else if ((1 < param_3 || param_2 < 2) || (0xf < param_2 || param_1 == (undefined4 *)0x0)) {
    iVar1 = driver_get_log_level();
    if (iVar1 < 1) {
      return 0;
    }
    fprintf(stderr,"[GOC-E] tx data rel err%s","\n");
    return 0;
  }
  if (param_3 == 0) {
    if (CsrAbcspInstanceData[CsrAbcspInstanceData._276_4_ + 0xe0] != '\0') {
      CsrAbcspTxMsgDone(CsrAbcspInstanceData._276_4_ * 0x18 + 0x145d48);
    }
    iVar1 = CsrAbcspInstanceData._276_4_ * 0x18;
    uVar5 = param_1[1];
    uVar4 = param_1[2];
    uVar3 = param_1[3];
    *(undefined4 *)(CsrAbcspInstanceData + iVar1 + 0xe8) = *param_1;
    *(undefined4 *)(CsrAbcspInstanceData + iVar1 + 0xec) = uVar5;
    *(undefined4 *)(CsrAbcspInstanceData + iVar1 + 0xf0) = uVar4;
    *(undefined4 *)(CsrAbcspInstanceData + iVar1 + 0xf4) = uVar3;
    uVar3 = CsrAbcspInstanceData._276_4_;
    CsrAbcspInstanceData[CsrAbcspInstanceData._276_4_ * 0x18 + 0xf8] = (char)param_2;
    CsrAbcspInstanceData[uVar3 + 0xe0] = 1;
  }
  else {
    if (6 < (CsrAbcspInstanceData._212_4_ - CsrAbcspInstanceData._216_4_ & 7)) {
      CsrAbcspEvent(0xb);
      iVar1 = driver_get_log_level();
      if (iVar1 < 1) {
        return 0;
      }
      fprintf(stderr,"[GOC-E] ABCSP_EVT_TX_WINDOW_FULL_DISCARD%s","\n");
      return 0;
    }
    iVar1 = CsrAbcspInstanceData._212_4_ * 0x18;
    uVar5 = param_1[1];
    uVar4 = param_1[2];
    uVar3 = param_1[3];
    *(undefined4 *)(CsrAbcspInstanceData + iVar1 + 0x18) = *param_1;
    *(undefined4 *)(CsrAbcspInstanceData + iVar1 + 0x1c) = uVar5;
    *(undefined4 *)(CsrAbcspInstanceData + iVar1 + 0x20) = uVar4;
    *(undefined4 *)(CsrAbcspInstanceData + iVar1 + 0x24) = uVar3;
    CsrAbcspInstanceData[CsrAbcspInstanceData._212_4_ * 0x18 + 0x28] = (char)param_2;
    CsrAbcspInstanceData._212_4_ = CsrAbcspInstanceData._212_4_ + 1 & 7;
  }
  CsrAbcspReqPumpTxMsgs();
  return 1;
}
