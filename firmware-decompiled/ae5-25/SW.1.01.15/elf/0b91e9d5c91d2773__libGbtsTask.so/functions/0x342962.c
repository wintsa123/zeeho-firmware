// 功能：内嵌驱动 0x21444，记录接收长度和载荷，根据模块与通道号映射消息类型，再交给 BlueCore 传输层。
// 名称：FUN_00342962
// 地址：0x342962
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x31444。
undefined4 FUN_00342962(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  CsrAbcspRxMsgStruct._0_4_ = param_4;
  CsrAbcspRxMsgStruct._4_4_ = param_3;
  iVar1 = driver_get_module();
  if (iVar1 == 0x8202) {
LAB_00031544:
    iVar1 = 2;
    goto LAB_0003156c;
  }
  if (0x8202 < iVar1) {
    if (iVar1 < 0x8413) {
      if (iVar1 < 0x8410) {
        if (iVar1 < 0x8208) {
          if ((iVar1 < 0x8206) && (iVar1 != 0x8204)) {
            if (0x8204 < iVar1) {
LAB_0003154c:
              iVar1 = 2;
              goto LAB_0003156c;
            }
LAB_00031540:
            iVar1 = 3;
            goto LAB_0003156c;
          }
          goto LAB_00031544;
        }
        uVar2 = iVar1 - 0x8301;
joined_r0x0003151e:
        if (2 < uVar2) goto LAB_00031564;
      }
    }
    else if (iVar1 != 0x8501) {
      if (iVar1 < 0x8502) {
        uVar2 = iVar1 - 0x8414;
        goto joined_r0x0003151e;
      }
      if (iVar1 != 0x8701) {
        if (iVar1 == 0x8702) goto LAB_00031540;
        if (iVar1 != 0x8601) goto LAB_00031564;
      }
    }
LAB_0003156a:
    iVar1 = 5;
    goto LAB_0003156c;
  }
  if (iVar1 < 0x800f) {
    if (iVar1 < 0x800c) {
      if (0x8008 < iVar1) {
        if (iVar1 < 0x800b) {
          iVar1 = 4;
          goto LAB_0003156c;
        }
        goto LAB_00031564;
      }
      if (iVar1 < 0x8007) {
        if (iVar1 == 0x8000) {
          iVar1 = 3;
          goto LAB_0003156c;
        }
        if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_00031564;
      }
    }
    iVar1 = 1;
  }
  else {
    if (iVar1 == 0x8101) {
      iVar1 = 6;
      goto LAB_0003156c;
    }
    if (iVar1 < 0x8102) {
      if (iVar1 == 0x800f) goto LAB_0003156a;
      if (iVar1 == 0x80f1) {
        iVar1 = 6;
        goto LAB_0003156c;
      }
    }
    else {
      if (iVar1 == 0x8103) {
        iVar1 = 8;
        goto LAB_0003156c;
      }
      if (iVar1 < 0x8103) {
        iVar1 = 7;
        goto LAB_0003156c;
      }
      if (iVar1 == 0x8201) goto LAB_0003154c;
    }
LAB_00031564:
    iVar1 = -1;
  }
LAB_0003156c:
  if (iVar1 == 2) {
    if (param_1 == 3) {
      CsrAbcspRxMsgStruct[0xc] = 7;
    }
    else if (param_1 == 4) {
      CsrAbcspRxMsgStruct[0xc] = 5;
    }
    else if (param_1 == 2) {
      CsrAbcspRxMsgStruct[0xc] = 6;
    }
    else {
      iVar1 = driver_get_log_level();
      if (1 < iVar1) {
        fprintf(stdout,"[GOC-D] abcsp_rxmsg_put unkownchan:%d,rel:%d,len:%d%s",param_1,param_2,
                param_3,"\n");
      }
    }
  }
  else {
    CsrAbcspRxMsgStruct[0xc] = (undefined1)param_1;
  }
  driver_CsrTmBlueCoreTransportMsgRx(CsrBluecoreTransportBcsp,CsrAbcspRxMsgStruct);
  return 1;
}
