// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 driver_get_module、CsrAbcspEvent、driver_get_log_level、fprintf、CsrAbcspCancelBcspTimer，使用字符串 "[GOC-D] ABCSP_EVT_SHORT_PAYLOAD%s"，并访问全局量 LAB_00031838，根据条件分支处理。
// 名称：FUN_00031740
// 地址：0x31740
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00031740(byte *param_1,uint param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  uint param2;
  uint uVar8;
  uint uVar9;

  iVar3 = driver_get_module();
  if (iVar3 == 0x8202) {
LAB_00031838:
    iVar3 = 2;
    goto LAB_00031860;
  }
  if (0x8202 < iVar3) {
    if (iVar3 < 0x8413) {
      if (iVar3 < 0x8410) {
        if (iVar3 < 0x8208) {
          if ((iVar3 < 0x8206) && (iVar3 != 0x8204)) {
            if (0x8204 < iVar3) {
LAB_00031840:
              iVar3 = 2;
              goto LAB_00031860;
            }
LAB_00031834:
            iVar3 = 3;
            goto LAB_00031860;
          }
          goto LAB_00031838;
        }
        uVar8 = iVar3 - 0x8301;
joined_r0x00031812:
        if (2 < uVar8) goto LAB_00031858;
      }
    }
    else if (iVar3 != 0x8501) {
      if (iVar3 < 0x8502) {
        uVar8 = iVar3 - 0x8414;
        goto joined_r0x00031812;
      }
      if (iVar3 != 0x8701) {
        if (iVar3 == 0x8702) goto LAB_00031834;
        if (iVar3 != 0x8601) goto LAB_00031858;
      }
    }
LAB_0003185e:
    iVar3 = 5;
    goto LAB_00031860;
  }
  if (iVar3 < 0x800f) {
    if (iVar3 < 0x800c) {
      if (0x8008 < iVar3) {
        if (iVar3 < 0x800b) {
          iVar3 = 4;
          goto LAB_00031860;
        }
        goto LAB_00031858;
      }
      if (iVar3 < 0x8007) {
        if (iVar3 == 0x8000) {
          iVar3 = 3;
          goto LAB_00031860;
        }
        if ((iVar3 < 0x8000) || (0x8002 < iVar3)) goto LAB_00031858;
      }
    }
    iVar3 = 1;
  }
  else {
    if (iVar3 == 0x8101) {
      iVar3 = 6;
      goto LAB_00031860;
    }
    if (iVar3 < 0x8102) {
      if (iVar3 == 0x800f) goto LAB_0003185e;
      if (iVar3 == 0x80f1) {
        iVar3 = 6;
        goto LAB_00031860;
      }
    }
    else {
      if (iVar3 == 0x8103) {
        iVar3 = 8;
        goto LAB_00031860;
      }
      if (iVar3 < 0x8103) {
        iVar3 = 7;
        goto LAB_00031860;
      }
      if (iVar3 == 0x8201) goto LAB_00031840;
    }
LAB_00031858:
    iVar3 = -1;
  }
LAB_00031860:
  if (iVar3 == 2) {
    uVar8 = 0xf;
  }
  else {
    uVar8 = 1;
  }
  if (param_2 < 4) {
    CsrAbcspEvent(0xf);
    iVar3 = driver_get_log_level();
    if (1 < iVar3) {
      fprintf(stdout,"[GOC-D] ABCSP_EVT_SHORT_PAYLOAD%s","\n");
    }
  }
  else {
    uVar4 = (uint)*param_1;
    bVar1 = param_1[1];
    if ((uVar4 + bVar1 + (uint)param_1[2] + (uint)param_1[3] & 0xff) == 0xff) {
      cVar2 = -((char)*param_1 >> 7);
      iVar3 = uVar4 << 0x19;
      uVar9 = (uVar4 & 0x3f) >> 3;
      uVar6 = bVar1 & 0xf;
      param2 = (uint)param_1[2] << 4 | (uint)(bVar1 >> 4);
      if (CsrAbcspInstanceData._220_4_ == uVar9) {
        CsrAbcspCancelBcspTimer();
      }
      if (CsrAbcspInstanceData[0x1150] != '\0') {
        cVar5 = cVar2;
        if (uVar6 != uVar8) {
          cVar5 = '\x01';
        }
        if (cVar5 != '\0') {
          CsrAbcspEvent(9);
          iVar3 = driver_get_log_level();
          if (iVar3 < 2) {
            return;
          }
          fprintf(stdout,"[GOC-D] ABCSP_EVT_RX_CHOKE_DISCARD%s","\n");
          return;
        }
      }
      if (param2 < 0x80f) {
        if (iVar3 < 0) {
          iVar7 = 2;
        }
        else {
          iVar7 = 0;
        }
        if (iVar7 + param2 + 4 == param_2) {
          if ((iVar3 < 0) &&
             (uVar8 = CsrAbcspCrcBlock(param_1,param_2 - 2),
             uVar8 != CONCAT11(param_1[param_2 - 2],param_1[param_2 - 1]))) {
            CsrAbcspEvent(0x11);
            iVar3 = driver_get_log_level();
            if (1 < iVar3) {
              fprintf(stdout,"[GOC-D] ABCSP_EVT_CRC_FAIL%s","\n");
            }
          }
          else {
            driver_set_logcat(0);
            if ((cVar2 == '\0') || ((uVar4 & 7) == (uint)CsrAbcspInstanceData[0x1155])) {
              if (((bVar1 & 0xf) != 0) &&
                 (iVar3 = FUN_000315f8(uVar6,cVar2,param2,param_1 + 4), iVar3 == 0)) {
                return;
              }
              if (cVar2 != '\0') {
                CsrAbcspInstanceData[0x1155] = CsrAbcspInstanceData[0x1155] + 1 & 7;
                CsrAbcspInstanceData[0x1156] = 1;
                CsrAbcspReqPumpTxMsgs();
              }
            }
            else {
              CsrAbcspEvent(0xd);
              CsrAbcspInstanceData[0x1156] = 1;
              CsrAbcspReqPumpTxMsgs();
            }
            if (CsrAbcspInstanceData[0x1157] != uVar9) {
              CsrAbcspInstanceData[0x1157] = (byte)uVar9;
              CsrAbcspReqPumpTxMsgs();
            }
          }
        }
        else {
          if (iVar3 < 0) {
            iVar7 = 2;
          }
          else {
            iVar7 = 0;
          }
          if (iVar7 + param2 + 4 < param_2) {
            CsrAbcspEvent(0xf);
            iVar3 = driver_get_log_level();
            if (1 < iVar3) {
              fprintf(stdout,"[GOC-D] ABCSP_EVT_SHORT_PAYLOAD%s","\n");
            }
          }
          else {
            CsrAbcspEvent(0xc);
            iVar7 = driver_get_log_level();
            if (1 < iVar7) {
              if (iVar3 < 0) {
                iVar3 = 2;
              }
              else {
                iVar3 = 0;
              }
              fprintf(stdout,
                      "[GOC-D] ABCSP_EVT_OVERSIZE_DISCARD crc err (hdr_len + 4 + (hdr_crc_present ? 2 : 0):[%d] !=  len:[%d]%s"
                      ,iVar3 + param2 + 4,param_2,"\n");
            }
          }
        }
      }
      else {
        CsrAbcspEvent(0xc);
        iVar3 = driver_get_log_level();
        if (1 < iVar3) {
          fprintf(stdout,"[GOC-D] ABCSP_EVT_OVERSIZE_DISCARD MAX hdr_len:%d%s",param2,"\n");
        }
      }
    }
    else {
      CsrAbcspEvent(0xe);
      iVar3 = driver_get_log_level();
      if (1 < iVar3) {
        fprintf(stdout,"[GOC-D] ABCSP_EVT_CHECKSUM:[%02x][%02x][%02x][%02x]%s",(uint)*param_1,
                (uint)param_1[1],(uint)param_1[2],(uint)param_1[3],"\n");
      }
    }
  }
  return;
}
