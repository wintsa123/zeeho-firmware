// 功能：实现 CsrBtAvrcpCtNotiIndSend：设置、写入或发送数据；调用 CsrPmemAlloc、CsrBtAvrcpMessagePut、CsrBtCopyBackwards、memcmp、CsrPmemFree，操作全局量 LAB_0016ecf0、DAT_002fd634，按多分支选择处理路径，包含循环遍历。
// 名称：CsrBtAvrcpCtNotiIndSend
// 地址：0x16ea44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtNotiIndSend(int param_1,uint param_2,byte *param_3,int param_4)

{
  byte bVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  short sVar4;
  int iVar5;
  undefined2 *puVar6;
  byte *pbVar7;
  undefined4 uVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  undefined4 local_2c;
  undefined4 uStack_28;
  int local_24;

  local_24 = __stack_chk_guard;
  switch(param_3[0xd]) {
  case 1:
    if ((param_2 == 0xf) &&
       ((bVar1 = param_3[0xe], param_4 == 0 || (*(byte *)(param_1 + 0x8c) != bVar1)))) {
      uVar3 = *(undefined1 *)(param_1 + 0x10);
      uVar2 = **(undefined2 **)(param_1 + 0xe0);
      puVar6 = (undefined2 *)CsrPmemAlloc(4);
      *(undefined1 *)(puVar6 + 1) = uVar3;
      *(byte *)((int)puVar6 + 3) = bVar1;
      *puVar6 = 0x822b;
      CsrBtAvrcpMessagePut(uVar2);
      *(byte *)(param_1 + 0x8c) = bVar1;
    }
    break;
  case 2:
    if (param_2 == 0x16) {
      CsrBtCopyBackwards(&local_2c,param_3 + 0xe,8);
      if ((param_4 == 0) || (iVar5 = memcmp((void *)(param_1 + 0x8d),&local_2c,8), iVar5 != 0)) {
        uVar3 = *(undefined1 *)(param_1 + 0x10);
        uVar2 = **(undefined2 **)(param_1 + 0xe0);
        puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
        *(undefined1 *)(puVar6 + 1) = uVar3;
        *puVar6 = 0x8228;
        *(undefined4 *)((int)puVar6 + 3) = local_2c;
        *(undefined4 *)((int)puVar6 + 7) = uStack_28;
        CsrBtAvrcpMessagePut(uVar2,puVar6,&local_24);
        *(undefined4 *)(param_1 + 0x8d) = local_2c;
        *(undefined4 *)(param_1 + 0x91) = uStack_28;
      }
    }
    break;
  case 3:
    if (param_2 == 0xe && param_4 == 0) {
      uVar3 = *(undefined1 *)(param_1 + 0x10);
      uVar2 = **(undefined2 **)(param_1 + 0xe0);
      puVar6 = (undefined2 *)CsrPmemAlloc(4);
      *(undefined1 *)(puVar6 + 1) = uVar3;
      *puVar6 = 0x8229;
      CsrBtAvrcpMessagePut(uVar2);
    }
    break;
  case 4:
    if (param_2 == 0xe && param_4 == 0) {
      uVar3 = *(undefined1 *)(param_1 + 0x10);
      uVar2 = **(undefined2 **)(param_1 + 0xe0);
      puVar6 = (undefined2 *)CsrPmemAlloc(4);
      *(undefined1 *)(puVar6 + 1) = uVar3;
      *puVar6 = 0x822a;
      CsrBtAvrcpMessagePut(uVar2);
    }
    break;
  case 5:
    if ((param_2 == 0x12) &&
       ((uVar10 = (uint)param_3[0xf] << 0x10 | (uint)param_3[0x10] << 8 | (uint)param_3[0x11] |
                  (uint)param_3[0xe] << 0x18, param_4 == 0 || (*(uint *)(param_1 + 0x98) != uVar10))
       )) {
      uVar3 = *(undefined1 *)(param_1 + 0x10);
      uVar2 = **(undefined2 **)(param_1 + 0xe0);
      puVar6 = (undefined2 *)CsrPmemAlloc(8);
      *(undefined1 *)(puVar6 + 1) = uVar3;
      *(uint *)(puVar6 + 2) = uVar10;
      *puVar6 = 0x8226;
      CsrBtAvrcpMessagePut(uVar2);
      *(uint *)(param_1 + 0x98) = uVar10;
    }
    break;
  case 6:
    if ((param_2 == 0xf) &&
       ((bVar1 = param_3[0xe], param_4 == 0 || (*(byte *)(param_1 + 0x9c) != bVar1)))) {
      uVar3 = *(undefined1 *)(param_1 + 0x10);
      uVar2 = **(undefined2 **)(param_1 + 0xe0);
      puVar6 = (undefined2 *)CsrPmemAlloc(4);
      *(undefined1 *)(puVar6 + 1) = uVar3;
      *(byte *)((int)puVar6 + 3) = bVar1;
      *puVar6 = 0x8225;
      CsrBtAvrcpMessagePut(uVar2);
      *(byte *)(param_1 + 0x9c) = bVar1;
    }
    break;
  case 7:
    if ((param_2 == 0xf) &&
       ((bVar1 = param_3[0xe], param_4 == 0 || (*(byte *)(param_1 + 0x9d) != bVar1)))) {
      uVar3 = *(undefined1 *)(param_1 + 0x10);
      uVar2 = **(undefined2 **)(param_1 + 0xe0);
      puVar6 = (undefined2 *)CsrPmemAlloc(4);
      *(undefined1 *)(puVar6 + 1) = uVar3;
      *(byte *)((int)puVar6 + 3) = bVar1;
      *puVar6 = 0x8227;
      CsrBtAvrcpMessagePut(uVar2);
      *(byte *)(param_1 + 0x9d) = bVar1;
    }
    break;
  case 8:
    if (0x10 < param_2) {
      bVar1 = param_3[0xe];
      uVar10 = (uint)bVar1;
      iVar5 = uVar10 * 2;
      if (param_2 == iVar5 + 0xfU) {
        pbVar7 = (byte *)CsrPmemAlloc(iVar5);
        if (uVar10 != 0) {
          pbVar11 = pbVar7;
          do {
            pbVar9 = pbVar11 + 2;
            *pbVar11 = param_3[0xf];
            pbVar11[1] = param_3[0x10];
            param_3 = param_3 + 2;
            pbVar11 = pbVar9;
          } while (pbVar9 != pbVar7 + iVar5);
        }
        if ((param_4 == 0) || (*(byte *)(param_1 + 0x9e) != uVar10)) {
LAB_0016ecf0:
          uVar3 = *(undefined1 *)(param_1 + 0x10);
          uVar2 = **(undefined2 **)(param_1 + 0xe0);
          puVar6 = (undefined2 *)CsrPmemAlloc(8);
          *(undefined1 *)(puVar6 + 1) = uVar3;
          *(byte *)((int)puVar6 + 3) = bVar1;
          *(byte **)(puVar6 + 2) = pbVar7;
          *puVar6 = 0x8222;
          CsrBtAvrcpMessagePut(uVar2,puVar6);
          CsrPmemFree(*(undefined4 *)(param_1 + 0xa0));
          *(byte *)(param_1 + 0x9e) = bVar1;
          uVar8 = CsrMemDup(pbVar7,uVar10);
          *(undefined4 *)(param_1 + 0xa0) = uVar8;
        }
        else {
          pbVar11 = pbVar7;
          if (uVar10 != 0) {
            do {
              pbVar9 = *(byte **)(param_1 + 0xa0);
              while (*pbVar9 != *pbVar11) {
                pbVar9 = pbVar9 + 2;
                if (pbVar9 == *(byte **)(param_1 + 0xa0) + uVar10 * 2) goto LAB_0016ecf0;
              }
              if (pbVar11[1] != pbVar9[1]) goto LAB_0016ecf0;
              pbVar11 = pbVar11 + 2;
            } while (pbVar11 != pbVar7 + uVar10 * 2);
          }
          CsrPmemFree(pbVar7);
        }
      }
    }
    break;
  case 9:
    if (param_2 == 0xe && param_4 == 0) {
      uVar3 = *(undefined1 *)(param_1 + 0x10);
      uVar2 = **(undefined2 **)(param_1 + 0xe0);
      puVar6 = (undefined2 *)CsrPmemAlloc(4);
      *(undefined1 *)(puVar6 + 1) = uVar3;
      *puVar6 = 0x822d;
      CsrBtAvrcpMessagePut(uVar2);
    }
    break;
  case 10:
    if (param_2 == 0xe && param_4 == 0) {
      uVar3 = *(undefined1 *)(param_1 + 0x10);
      uVar2 = **(undefined2 **)(param_1 + 0xe0);
      puVar6 = (undefined2 *)CsrPmemAlloc(4);
      *(undefined1 *)(puVar6 + 1) = uVar3;
      *puVar6 = 0x822c;
      CsrBtAvrcpMessagePut(uVar2);
    }
    break;
  case 0xb:
    if (0xe < param_2) {
      uVar10 = (uint)CONCAT11(param_3[0xe],param_3[0xf]);
      sVar4 = CONCAT11(param_3[0x10],param_3[0x11]);
      if (((param_4 == 0) || (*(uint *)(param_1 + 0xa4) != uVar10)) ||
         (*(short *)(param_1 + 0xa8) != sVar4)) {
        uVar3 = *(undefined1 *)(param_1 + 0x10);
        uVar2 = **(undefined2 **)(param_1 + 0xe0);
        puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
        *(undefined1 *)(puVar6 + 1) = uVar3;
        *(uint *)(puVar6 + 2) = uVar10;
        puVar6[4] = sVar4;
        *puVar6 = 0x822f;
        CsrBtAvrcpMessagePut(uVar2,puVar6);
        if (((*(uint *)(param_1 + 0x78) & 1) == 0) &&
           (iVar5 = CsrCmnListSearchOffsetUint8(param_1 + 0xb8,8,*param_3 >> 4), iVar5 == 0)) {
          uVar8 = CsrBtAvrcpCtNotiRegisterCfmBuild
                            (*(undefined1 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x74),
                             *(undefined4 *)(param_1 + 0x70));
          uVar8 = CsrBtAvrcpCtUtilMsgQueueAdd(param_1,uVar8,0xffff,0x17);
          CsrBtAvrcpCtGetCapabilitiesCmdSend(param_1,uVar8,3);
        }
        *(uint *)(param_1 + 0xa4) = uVar10;
        *(short *)(param_1 + 0xa8) = sVar4;
      }
    }
    break;
  case 0xc:
    if ((param_2 == 0x10) &&
       ((sVar4 = CONCAT11(param_3[0xe],param_3[0xf]), param_4 == 0 ||
        (*(short *)(param_1 + 0xaa) != sVar4)))) {
      uVar3 = *(undefined1 *)(param_1 + 0x10);
      uVar2 = **(undefined2 **)(param_1 + 0xe0);
      puVar6 = (undefined2 *)CsrPmemAlloc(6);
      *(undefined1 *)(puVar6 + 1) = uVar3;
      puVar6[2] = sVar4;
      *puVar6 = 0x8223;
      CsrBtAvrcpMessagePut(uVar2);
      *(short *)(param_1 + 0xaa) = sVar4;
    }
    break;
  case 0xd:
    if (param_2 == 0xf) {
      bVar1 = param_3[0xe];
      iVar5 = ap_is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
        __android_log_print(4,&DAT_002fd634,0x312f48,0x312f30,bVar1);
      }
      if ((param_4 == 0) || (*(byte *)(param_1 + 0xac) != bVar1)) {
        uVar3 = *(undefined1 *)(param_1 + 0x10);
        uVar2 = **(undefined2 **)(param_1 + 0xe0);
        puVar6 = (undefined2 *)CsrPmemAlloc(4);
        *(undefined1 *)(puVar6 + 1) = uVar3;
        *(byte *)((int)puVar6 + 3) = bVar1;
        *puVar6 = 0x8224;
        CsrBtAvrcpMessagePut(uVar2);
        *(byte *)(param_1 + 0xac) = bVar1;
      }
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
