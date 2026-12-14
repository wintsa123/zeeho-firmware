// 功能：实现 L2CAUTO_HandleL2ca：解析输入并执行相应处理流程；调用 L2CAUTO_FindInstance、MCB_FindProtocol、CsrPmemAlloc、memset、read_uint32，操作全局量 LAB_00271bd0、LAB_00271c76，按多分支选择处理路径，包含循环遍历。
// 名称：L2CAUTO_HandleL2ca
// 地址：0x271bb0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CAUTO_HandleL2ca(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,
                       ushort *param_5)

{
  ushort uVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  undefined2 uVar8;
  int iVar9;
  void *__s;
  undefined2 *puVar10;
  undefined4 uVar11;
  ushort *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  ushort *puVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  int iVar21;
  undefined4 uVar22;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  if (param_4 == (undefined4 *)0x0) {
    param_4 = (undefined4 *)L2CAUTO_FindInstance();
    if (param_3 == 0 || param_4 != (undefined4 *)0x0) {
      if (param_4 != (undefined4 *)0x0) goto LAB_00271bd0;
    }
    else if (((*param_5 == 0x501 || *param_5 == 0x5f9) &&
             (iVar9 = MCB_FindProtocol(param_3), iVar9 != 0)) && (-1 < *(short *)(iVar9 + 8))) {
      __s = (void *)CsrPmemAlloc(0x50);
      param_4 = memset(__s,0,0x50);
      *(undefined2 *)((int)param_4 + 6) = 0xffff;
      *param_4 = mcb._140_4_;
      mcb._140_4_ = param_4;
      goto LAB_00271bd0;
    }
    goto LAB_00271c76;
  }
LAB_00271bd0:
  uVar1 = *param_5;
  if (uVar1 == 0x547) {
    iVar9 = *(int *)(param_5 + 10);
    *(ushort *)(param_4 + 1) = *(ushort *)(param_4 + 1) | 0x10;
    if ((iVar9 == 0) && (param_5[7] == 4)) {
      local_50 = *(uint *)(param_5 + 8);
      uVar8 = read_uint32(&local_50);
      *(undefined2 *)(param_4 + 7) = uVar8;
    }
    iVar9 = FUN_00270920(param_4);
    if (iVar9 != 0) {
      FUN_00270a2c(param_4);
      uVar17 = 1;
      goto LAB_00271c5c;
    }
  }
  else if (uVar1 < 0x548) {
    if (uVar1 != 0x502) {
      if (0x502 < uVar1) {
        if (uVar1 == 0x543) {
          if (-1 < (int)((uint)*(ushort *)(param_4 + 1) << 0x17)) {
            L2CA_DisconnectRsp((char)param_5[5],param_5[2]);
            if (-1 < (int)((uint)*(ushort *)(param_4 + 1) << 0x15)) goto LAB_00271c42;
LAB_00271edc:
            uVar8 = *(undefined2 *)(param_4 + 0xb);
            goto LAB_00271c46;
          }
        }
        else if ((uVar1 == 0x544) && (-1 < (int)((uint)*(ushort *)(param_4 + 1) << 0x17))) {
          if ((int)((uint)*(ushort *)(param_4 + 1) << 0x15) < 0) goto LAB_00271edc;
LAB_00271c42:
          uVar8 = 0x81a;
LAB_00271c46:
          FUN_0026fdb4(param_4,uVar8,0);
          uVar17 = 1;
          goto LAB_00271c5c;
        }
LAB_00271c76:
        uVar17 = 0;
        goto LAB_00271c5c;
      }
      if (uVar1 != 0x501) goto LAB_00271c76;
      uVar2 = param_5[1];
      uVar5 = param_5[2];
      uVar7 = param_5[8];
      uVar6 = param_5[9];
      uVar1 = param_5[0xc];
      if (*(short *)((int)param_4 + 6) == -1) {
        uVar8 = MCB_GetPhandle(uVar5);
        *(undefined2 *)((int)param_4 + 6) = uVar8;
        if (uVar2 == 0) goto LAB_00271d32;
LAB_00271ea0:
        iVar9 = BKV_Validate(*(undefined4 *)(param_5 + 0xe),uVar1);
        if (iVar9 == 0) {
LAB_00271f4e:
          FUN_00270888(param_4,0x807);
          uVar17 = 1;
          goto LAB_00271c5c;
        }
        if (param_4[0x12] != 0) {
          CsrPmemFree(*(undefined4 *)(param_5 + 0xe));
          param_5[0xe] = 0;
          param_5[0xf] = 0;
          FUN_0026fdb4(param_4,0x826);
          uVar17 = 1;
          goto LAB_00271c5c;
        }
      }
      else {
        if (uVar2 != 0) goto LAB_00271ea0;
LAB_00271d32:
        *(ushort *)(param_4 + 6) = uVar6;
        iVar9 = BKV_Validate(*(undefined4 *)(param_5 + 0xe),uVar1);
        if (iVar9 == 0) goto LAB_00271f4e;
      }
      CsrPmemFree(param_4[0xd]);
      uVar17 = *(undefined4 *)(param_5 + 0xe);
      *(ushort *)(param_4 + 0xe) = uVar1;
      param_4[0xd] = uVar17;
      param_5[0xe] = 0;
      param_5[0xf] = 0;
      FUN_0026ffa0(param_4);
      FUN_0026ff28(param_4);
      if (-1 < (int)((uint)*(ushort *)(param_4 + 1) << 0x15)) {
        iVar9 = FUN_00270920(param_4);
        if (iVar9 == 0) goto LAB_00271cc6;
        uVar1 = *(ushort *)(param_4 + 1);
        uVar15 = uVar1 & 0x400;
        if ((uVar1 & 0x400) == 0) {
          if (uVar2 == 0) {
            L2CA_ConnectReq(param_5 + 4,uVar5,uVar7,uVar6,param_4[8]);
            uVar17 = 1;
            *(undefined2 *)(param_4 + 2) = 0;
            *(ushort *)(param_4 + 3) = uVar5;
            *(ushort *)((int)param_4 + 10) = uVar7;
            *(ushort *)(param_4 + 1) = *(ushort *)(param_4 + 1) | 2;
            uVar11 = *(undefined4 *)(param_5 + 6);
            param_4[4] = *(undefined4 *)(param_5 + 4);
            param_4[5] = uVar11;
          }
          else if ((int)((uint)uVar1 << 0x1a) < 0) {
            uVar11 = param_4[0xd];
            uVar17 = 1;
            param_4[0xd] = uVar15;
            param_4[0x12] = uVar11;
            *(undefined2 *)(param_4 + 0x13) = *(undefined2 *)(param_4 + 0xe);
            *(short *)(param_4 + 0xe) = (short)uVar15;
          }
          else {
            *(ushort *)(param_4 + 1) = uVar1 & 0xfe3f;
            FUN_00270a2c(param_4);
            uVar17 = 1;
          }
          goto LAB_00271c5c;
        }
      }
LAB_00271d68:
      FUN_00270888(param_4,0x80a);
      uVar17 = 1;
      goto LAB_00271c5c;
    }
    iVar9 = param_4[0x11];
    uVar2 = param_5[6];
    uVar4 = (undefined1)param_5[2];
    uVar5 = param_5[1];
    iVar21 = *(int *)(param_5 + 4);
    uVar1 = param_5[7];
    *(ushort *)(param_4 + 1) = *(ushort *)(param_4 + 1) & 0xefff;
    *(ushort *)(param_4 + 6) = uVar2;
    if (iVar9 == 0) {
      iVar9 = BKV_Validate(*(undefined4 *)(param_5 + 8),uVar1);
      if (iVar9 != 0) {
        if (iVar21 == 0) {
          CsrPmemFree(param_4[0xd]);
          param_4[0xd] = *(undefined4 *)(param_5 + 8);
          *(ushort *)(param_4 + 0xe) = uVar1;
          param_5[8] = 0;
          param_5[9] = 0;
          FUN_0026ffa0(param_4);
        }
        else {
          FUN_00270654(param_4 + 0xc,0xffff,1);
          FUN_00270654(param_4 + 0xc,0xffff,0);
          L2CA_FreeConfigPtrs(param_4[10]);
          CsrPmemFree(param_4[10]);
          param_4[10] = 0;
        }
        FUN_0026ff28(param_4);
        if (-1 < (int)((uint)*(ushort *)(param_4 + 1) << 0x15)) {
          iVar9 = FUN_00270920(param_4);
          if (iVar9 == 0) goto LAB_00271cc6;
          uVar1 = *(ushort *)(param_4 + 1);
          uVar15 = uVar1 & 0x400;
          if ((uVar1 & 0x400) == 0) {
            if ((int)((uint)uVar1 << 0x1d) < 0) {
              if (iVar21 == 0) {
                puVar10 = (undefined2 *)CsrPmemAlloc(0x30);
                iVar9 = FUN_0026fd14(param_4[10],0x20);
                if (iVar9 == 0) {
                  *(ushort *)(param_4 + 1) = *(ushort *)(param_4 + 1) | 0x800;
                }
                uVar8 = *(undefined2 *)((int)param_4 + 6);
                uVar3 = *(undefined2 *)(param_4 + 6);
                *(undefined1 *)(puVar10 + 5) = uVar4;
                puVar18 = (undefined4 *)param_4[10];
                puVar10[1] = uVar8;
                puVar10[2] = uVar5;
                puVar10[4] = uVar3;
                *puVar10 = 0x5fb;
                puVar13 = (undefined4 *)(puVar10 + 6);
                puVar19 = puVar18;
                do {
                  puVar20 = puVar19 + 4;
                  uVar22 = puVar19[1];
                  puVar14 = puVar13 + 4;
                  uVar17 = puVar19[2];
                  uVar11 = puVar19[3];
                  *puVar13 = *puVar19;
                  puVar13[1] = uVar22;
                  puVar13[2] = uVar17;
                  puVar13[3] = uVar11;
                  puVar13 = puVar14;
                  puVar19 = puVar20;
                } while (puVar20 != puVar18 + 8);
                *puVar14 = *puVar20;
                CsrPmemFree(param_4[10]);
                param_4[10] = 0;
                FUN_00271344(param_4,puVar10);
                L2CA_FreePrimitive(puVar10);
                uVar17 = 1;
              }
              else {
                FUN_002705fc(uVar5,uVar4);
                *(ushort *)(param_4 + 1) = *(ushort *)(param_4 + 1) | 0x20;
                local_50 = uVar15;
                local_4c = uVar15;
                local_48 = uVar15;
                local_44 = uVar15;
                local_40 = uVar15;
                local_3c = uVar15;
                local_38 = uVar15;
                local_34 = uVar15;
                local_30 = uVar15;
                L2CA_ConfigReqCs(uVar5,&local_50);
                uVar17 = 1;
              }
            }
            else {
              L2CA_ConnectRsp(uVar5,uVar4,iVar21,uVar2);
              if (iVar21 == 0) {
                *(ushort *)(param_4 + 1) = *(ushort *)(param_4 + 1) | 4;
                FUN_00270a2c(param_4);
                uVar17 = 1;
              }
              else {
                FUN_00270888(param_4,0x801);
                uVar17 = 1;
              }
            }
            goto LAB_00271c5c;
          }
        }
        goto LAB_00271d68;
      }
      FUN_0026fdb4(param_4,0x807,0);
    }
    else {
      *(ushort *)(iVar9 + 8) = uVar2;
      L2CA_PutMessage(*(undefined2 *)((int)param_4 + 6),5,iVar9);
      param_4[0x11] = 0;
      if ((int)((uint)*(ushort *)(param_4 + 1) << 0x12) < 0) {
        L2CAUTO_Free(param_4,0,1);
        uVar17 = 1;
        goto LAB_00271c5c;
      }
    }
  }
  else {
    if (uVar1 != 0x5fa) {
      if (uVar1 < 0x5fb) {
        if (uVar1 == 0x5f9) {
          uVar1 = param_5[3];
          uVar2 = param_5[2];
          uVar5 = param_5[1];
          uVar7 = param_5[4];
          *(ushort *)(param_4 + 3) = param_5[10];
          *(ushort *)((int)param_4 + 6) = uVar5;
          *(ushort *)(param_4 + 2) = uVar2;
          *(ushort *)((int)param_4 + 0x1a) = uVar1;
          uVar17 = *(undefined4 *)(param_5 + 8);
          param_4[4] = *(undefined4 *)(param_5 + 6);
          param_4[5] = uVar17;
          FUN_0026feac(param_4,(char)uVar7,0);
          uVar17 = 1;
          goto LAB_00271c5c;
        }
      }
      else {
        if (uVar1 == 0x5fb) {
          FUN_00271344(param_4,param_5);
          uVar17 = 1;
          goto LAB_00271c5c;
        }
        if (uVar1 == 0x5fc) {
          uVar1 = *(ushort *)(param_4 + 1);
          if (-1 < (int)((uint)uVar1 << 0x15)) {
            switch(*(undefined4 *)(param_5 + 6)) {
            case 0:
              *(ushort *)(param_4 + 1) = uVar1 | 0x40;
              break;
            case 1:
            case 5:
              FUN_00270654(param_4 + 0xc,param_5[8],0);
              *(ushort *)(param_4 + 1) = *(ushort *)(param_4 + 1) & 0xffdf;
              FUN_002706ec(param_4 + 10,param_5 + 8);
              puVar16 = (ushort *)param_4[0xc];
              if (((puVar16 != (ushort *)0x0) && ((int)((uint)*puVar16 << 0x1b) < 0)) &&
                 (-1 < (int)((uint)param_5[8] << 0x1b))) {
                puVar12 = (ushort *)param_4[10];
                *(char *)(puVar12 + 0xc) = (char)puVar16[0xc];
                *puVar12 = *puVar12 | 0x10;
              }
              break;
            case 2:
              FUN_00270654(param_4 + 0xc,param_5[8],0);
              *(undefined1 *)((int)param_4 + 0x3e) = 5;
              *(undefined2 *)(param_4 + 0x10) = 0xffff;
              *(ushort *)(param_4 + 1) = *(ushort *)(param_4 + 1) & 0xffdf;
              *(short *)(param_4 + 0xf) = *(short *)(param_4 + 0xf) + 1;
              break;
            case 3:
              uVar2 = param_5[8];
              *(ushort *)(param_4 + 1) = uVar1 & 0xffdf;
              *(ushort *)(param_4 + 9) = uVar2 | *(ushort *)(param_4 + 9);
            }
            iVar9 = FUN_00270a2c(param_4);
            if (iVar9 != 0) {
              FUN_00271284(param_4);
              uVar17 = 1;
              goto LAB_00271c5c;
            }
          }
          goto LAB_00271cc6;
        }
      }
      goto LAB_00271c76;
    }
    uVar1 = param_5[4];
    uVar2 = param_5[3];
    uVar5 = param_5[2];
    iVar9 = *(int *)(param_5 + 0xc);
    if ((*(ushort *)(param_4 + 1) & 0x400) == 0) {
      *(ushort *)((int)param_4 + 6) = param_5[1];
      *(ushort *)(param_4 + 2) = uVar5;
      *(ushort *)(param_4 + 6) = uVar1;
      *(ushort *)((int)param_4 + 0x1a) = uVar2;
      if (iVar9 == 0) {
        *(ushort *)(param_4 + 1) = *(ushort *)(param_4 + 1) | 4;
        FUN_00270a2c(param_4);
        uVar17 = 1;
      }
      else {
        FUN_0026fdb4(param_4);
        uVar17 = 1;
      }
      goto LAB_00271c5c;
    }
  }
LAB_00271cc6:
  uVar17 = 1;
LAB_00271c5c:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar17);
  }
  return;
}
