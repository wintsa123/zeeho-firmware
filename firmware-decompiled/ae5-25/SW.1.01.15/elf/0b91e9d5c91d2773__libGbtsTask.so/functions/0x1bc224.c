// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrMblkMallocCreateMeta、CsrBtWriteUint8Val、CsrBtWriteUint16Val、sdp_get_uuid、CsrBtReadUint16Val，操作全局量 LAB_001bc3fc、LAB_001bc4a0，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_001bc224
// 地址：0x1bc224
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001bc224(char *param_1,uint param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int local_38;
  int local_34;
  undefined1 local_30 [4];
  int local_2c;

  local_38 = 0;
  local_2c = __stack_chk_guard;
  switch(*param_1) {
  case '\0':
    if (param_2 < 2) {
      uVar8 = 0;
    }
    else {
      uVar8 = 2;
    }
    break;
  case '\x01':
    if ((1 < param_2) && ((int)((uint)(byte)param_1[1] * 2) < (int)(param_2 - 1))) {
      uVar8 = (uint)(byte)param_1[1] * 2 + 2;
      if (((*(byte *)(param_3 + 0x10) & 7) != 1) &&
         ((int)((uint)*(byte *)(param_3 + 0x10) << 0x1a) < 0)) break;
      local_30[0] = 0;
      uVar3 = CsrMblkMallocCreateMeta(&local_34,4,local_30,1);
      local_38 = local_34;
      CsrBtWriteUint8Val(&local_38,1);
      CsrBtWriteUint8Val(&local_38,2);
      bVar1 = param_1[1];
      uVar9 = (uint)bVar1;
      if (bVar1 != 0x10 && (uVar9 - 2 & 0xfd) != 0) {
        CsrBtWriteUint16Val(&local_38,3);
        goto LAB_001bc3fc;
      }
      uVar5 = sdp_get_uuid(param_1 + 2,bVar1);
      uVar2 = (ushort)uVar5;
      if (uVar5 == 0x1115) {
        uVar9 = sdp_get_uuid(param_1 + uVar9 + 2,bVar1);
        if (uVar9 != 0x1117) {
          if ((uVar9 - 0x1115 & 0xffff) < 2) goto LAB_001bc4a0;
LAB_001bc466:
          CsrBtWriteUint16Val(&local_38,2);
          goto LAB_001bc3fc;
        }
        if ((*(byte *)(param_3 + 0x10) & 7) != 0) goto LAB_001bc54e;
        uVar7 = (uint)*(byte *)(param_3 + 0xc);
        if ((int)(uVar7 << 0x18) < 0) {
LAB_001bc4ce:
          if (uVar9 != 0x1116) {
            if ((int)(uVar7 << 0x1d) < 0) goto LAB_001bc63a;
            uVar9 = 0x1117;
            goto LAB_001bc4e2;
          }
          iVar4 = uVar7 << 0x1e;
joined_r0x001bc688:
          if (-1 < iVar4) goto LAB_001bc4e2;
LAB_001bc63a:
          if ((DAT_0047f2ac != 0) && ((uVar5 != DAT_0047f2ac || (DAT_0047f2e2 != uVar9))))
          goto LAB_001bc4e2;
          CsrBtWriteUint16Val(&local_38,0);
        }
        else {
LAB_001bc4e2:
          CsrBtWriteUint16Val(&local_38,4);
        }
        iVar4 = CsrBtReadUint16Val(local_34,2);
        if (iVar4 == 0) {
          DAT_0047f2e2 = (ushort)uVar9;
          DAT_0047f2ac = uVar2;
          CsrSchedTimerCancel(*(undefined4 *)(param_3 + 0x18),0,0);
          *(undefined4 *)(param_3 + 0x18) = 0;
          *(byte *)(param_3 + 0x10) = *(byte *)(param_3 + 0x10) & 0xf8 | 1;
          FUN_001bba4c(0,param_3);
          goto LAB_001bc488;
        }
      }
      else if ((uVar5 - 0x1116 & 0xffff) < 2) {
        uVar9 = sdp_get_uuid(param_1 + uVar9 + 2,bVar1);
        if (uVar9 != 0x1117) {
          if (1 < (uVar9 - 0x1115 & 0xffff)) goto LAB_001bc466;
          if (uVar9 == 0x1115) goto LAB_001bc4a0;
          uVar9 = 0x1116;
        }
        if ((int)((uint)*(byte *)(param_3 + 0xc) << 0x1f) < 0) {
LAB_001bc4a0:
          if ((*(byte *)(param_3 + 0x10) & 7) == 0) {
            if (uVar5 == 0x1115) {
              uVar7 = (uint)*(byte *)(param_3 + 0xc);
              iVar4 = uVar7 << 0x18;
            }
            else {
              uVar7 = (uint)*(byte *)(param_3 + 0xc);
              if (uVar5 == 0x1116) {
                iVar4 = uVar7 << 0x1a;
              }
              else {
                iVar4 = uVar7 << 0x19;
              }
            }
            if (iVar4 < 0) {
              if (uVar9 != 0x1115) goto LAB_001bc4ce;
              iVar4 = uVar7 << 0x1c;
              goto joined_r0x001bc688;
            }
            goto LAB_001bc4e2;
          }
LAB_001bc54e:
          if (*DAT_0047f2a8 == 0) {
            if (uVar5 == 0x1115) {
              iVar4 = (uint)DAT_0047f2e8 << 0x18;
            }
            else if (uVar5 == 0x1116) {
              iVar4 = (uint)DAT_0047f2e8 << 0x1a;
            }
            else {
              iVar4 = (uint)DAT_0047f2e8 << 0x19;
            }
            if (-1 < iVar4) goto LAB_001bc55a;
            if (uVar9 == 0x1115) {
              iVar4 = (uint)DAT_0047f2e8 << 0x1c;
            }
            else if (uVar9 == 0x1116) {
              iVar4 = (uint)DAT_0047f2e8 << 0x1e;
            }
            else {
              iVar4 = (uint)DAT_0047f2e8 << 0x1d;
            }
            if (-1 < iVar4) goto LAB_001bc55a;
            CsrBtWriteUint16Val(&local_38,0);
          }
          else {
LAB_001bc55a:
            CsrBtWriteUint16Val(&local_38,4);
          }
          iVar4 = CsrBtReadUint16Val(local_34,2);
          if ((iVar4 == 0) && ((DAT_0047f2ac != uVar5 || (DAT_0047f2e2 != uVar9)))) {
            DAT_0047f2ac = uVar2;
            DAT_0047f2e2 = (ushort)uVar9;
            puVar6 = (undefined2 *)CsrPmemAlloc(6);
            puVar6[1] = (ushort)uVar9;
            *puVar6 = 0x116;
            puVar6[2] = uVar2;
            CsrSchedMessagePut(DAT_0047f2e4,0x111,puVar6);
            goto LAB_001bc488;
          }
        }
        else {
          CsrBtWriteUint16Val(&local_38,4);
        }
      }
      else {
        CsrBtWriteUint16Val(&local_38,1);
      }
      goto LAB_001bc3fc;
    }
LAB_001bc3be:
    uVar8 = 0;
    break;
  case '\x02':
    if (param_2 < 3) goto LAB_001bc3be;
    if ((*(byte *)(param_3 + 0x10) & 0x27) != 0x20) {
      uVar8 = 3;
      break;
    }
    uVar3 = 0;
    CsrSchedTimerCancel(*(undefined4 *)(param_3 + 0x18),0);
    *(undefined4 *)(param_3 + 0x18) = 0;
    if (CONCAT11(param_1[1],param_1[2]) != 0) {
      FUN_001bba4c(0xddb2,param_3);
      uVar8 = 3;
      *(byte *)(param_3 + 0x11) = *(byte *)(param_3 + 0x11) | 2;
      L2CA_DisconnectReq(*(undefined2 *)(param_3 + 8));
      goto LAB_001bc3fc;
    }
    uVar8 = 3;
    *(byte *)(param_3 + 0x10) = *(byte *)(param_3 + 0x10) & 0xf8 | 1;
    FUN_001bba4c(0,param_3);
    uVar3 = 0;
LAB_001bc488:
    FUN_001bc144(0x108);
    FUN_001bc0b0(param_3);
LAB_001bc3fc:
    if ((local_38 != 0) && (iVar4 = FUN_001bbb48(uVar3,param_3), iVar4 != 0)) goto LAB_001bc266;
    goto LAB_001bc260;
  case '\x03':
  case '\x05':
    if ((param_2 < 3) || ((int)(param_2 - 2) <= (int)(uint)CONCAT11(param_1[1],param_1[2])))
    goto LAB_001bc3be;
    uVar8 = CONCAT11(param_1[1],param_1[2]) + 3 & 0xffff;
    if ((*(byte *)(param_3 + 0x10) & 7) == 1) {
      local_30[0] = 0;
      uVar3 = CsrMblkMallocCreateMeta(&local_34,4,local_30,1);
      local_38 = local_34;
      CsrBtWriteUint8Val(&local_38,1);
      CsrBtWriteUint8Val(&local_38,*param_1 + '\x01');
      CsrBtWriteUint16Val(&local_38,1);
      goto LAB_001bc3fc;
    }
    break;
  case '\x04':
  case '\x06':
    if (param_2 < 3) {
      uVar8 = 0;
    }
    else {
      uVar8 = 3;
    }
    break;
  default:
    local_30[0] = 0;
    uVar3 = CsrMblkMallocCreateMeta(&local_34,3,local_30,1);
    uVar8 = 0;
    local_38 = local_34;
    CsrBtWriteUint8Val(&local_38,1);
    CsrBtWriteUint8Val(&local_38,0);
    CsrBtWriteUint8Val(&local_38,*param_1);
    goto LAB_001bc3fc;
  }
  uVar3 = 0;
LAB_001bc260:
  CsrMblkDestroy(uVar3);
LAB_001bc266:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
}
