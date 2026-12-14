// 功能：实现 ObexUtilCmMsgHandler：处理相关业务逻辑；调用 FUN_0015d2c8、FUN_0015d790、FUN_0015c190、CsrBtCmUnRegisterReqSend、FUN_0015b8a0，操作全局量 LAB_0015fab8、DAT_004654e0，根据条件分支处理，读写参数对象字段。
// 名称：ObexUtilCmMsgHandler
// 地址：0x15f9e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilCmMsgHandler(undefined2 *param_1,int *param_2)

{
  undefined1 uVar1;
  short sVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  int iVar10;
  undefined4 local_20;
  int local_1c;

  puVar9 = (ushort *)*param_2;
  local_1c = __stack_chk_guard;
  if (param_1 == (undefined2 *)0x0) {
LAB_0015fab8:
    uVar8 = (uint)*puVar9;
  }
  else {
    uVar7 = (uint)*(byte *)(param_1 + 8);
    if ((uVar7 < 3) || ((uVar7 < 5 && (*(int *)(param_1 + 0x62) != 0)))) {
      uVar8 = (uint)*puVar9;
      if (uVar8 < 0x800e) {
        if (*(code **)(&DAT_004654e0 + ((uVar8 ^ 0x8000) + uVar7 * 0xe) * 4) != (code *)0x0) {
          (**(code **)(&DAT_004654e0 + ((uVar8 ^ 0x8000) + uVar7 * 0xe) * 4))(param_1,puVar9);
          uVar4 = 0;
          goto LAB_0015fa68;
        }
      }
      else {
        uVar5 = uVar8 + 0x7e00 & 0xffff;
        if (0xd < uVar5) {
          if (uVar8 == 0x8109) {
            iVar10 = *(int *)(param_1 + 0x62);
            if (*(int *)(puVar9 + 4) == 0xc0000) {
              *(undefined4 *)(iVar10 + 0x10) = *(undefined4 *)(puVar9 + 2);
              if (*(char *)(param_1 + 8) == '\x03') {
                uVar1 = *(undefined1 *)(param_1 + 7);
                *(undefined1 *)(param_1 + 7) = 0x82;
                *(undefined1 *)((int)param_1 + 0xf) = uVar1;
                (**(code **)(iVar10 + 0x44))
                          (*(undefined4 *)(param_1 + 2),*(undefined1 *)(param_1 + 0x10),param_1[100]
                           ,puVar9[4],puVar9[5]);
                uVar4 = 0;
                goto LAB_0015fa68;
              }
LAB_0015fb70:
              FUN_0015d2c8(param_1);
              uVar4 = 0;
              goto LAB_0015fa68;
            }
            if (uVar7 == 3) {
              FUN_0015d790(param_1,puVar9[4],puVar9[5]);
              uVar4 = 0;
              goto LAB_0015fa68;
            }
          }
          else {
            if (uVar8 != 0x810a) {
              if (uVar8 == 0x8739) {
                if ((*(char *)(param_1 + 7) == '\a') && (*(int *)(param_1 + 0x12) != 0)) {
                  FUN_0015c190(param_1);
                  uVar4 = 0;
                  goto LAB_0015fa68;
                }
                goto LAB_0015faf6;
              }
              goto LAB_0015fa5e;
            }
            if (*(int *)(puVar9 + 4) != 0xc0000) goto LAB_0015fb70;
            *(undefined4 *)(*(int *)(param_1 + 0x62) + 0x10) = 0;
          }
          if (*(char *)(param_1 + 7) != -0x7a) {
            CsrBtCmUnRegisterReqSend(*(undefined1 *)(param_1 + 0x10));
            *(undefined1 *)(param_1 + 0x10) = 0xff;
            if (*(char *)(param_1 + 7) != -0x7a) {
              FUN_0015b8a0(*param_1,param_1 + 100,param_1[100]);
            }
          }
          FUN_0015d27c(param_1);
          uVar4 = 0;
          goto LAB_0015fa68;
        }
        if (*(code **)(&DAT_004655f8 + (uVar5 + uVar7 * 0xe) * 4) != (code *)0x0) {
          (**(code **)(&DAT_004655f8 + (uVar5 + uVar7 * 0xe) * 4))(param_1);
          uVar4 = 0;
          goto LAB_0015fa68;
        }
      }
    }
    else {
      if (*(int *)(param_1 + 0x60) == 0) goto LAB_0015fab8;
      if (uVar7 == 5) {
        iVar10 = CsrBtUtilRfcConVerifyCmMsg(puVar9);
        if (iVar10 == 0) {
          uVar7 = (uint)*(byte *)(param_1 + 8);
          goto LAB_0015fa80;
        }
        iVar10 = CsrBtUtilRfcConCmMsgHandler
                           (param_1,*(undefined4 *)(*(int *)(param_1 + 0x60) + 0x3c),*param_2);
        if ((iVar10 != 0) && (*(char *)(param_1 + 8) != '\x06' && *(char *)(param_1 + 8) != '\0'))
        goto LAB_0015fae6;
LAB_0015faf6:
        uVar4 = 0;
        goto LAB_0015fa68;
      }
LAB_0015fa80:
      uVar8 = (uint)*puVar9;
      if (uVar7 == 6) {
        if (uVar8 == 0x8201) {
          iVar10 = *param_2;
          if (*(int *)(iVar10 + 0x18) == 0xc0000) {
            CsrBtCmLogicalChannelTypeReq_struct
                      (1,*(undefined4 *)(iVar10 + 0x10),*(undefined4 *)(iVar10 + 0x14),
                       *(undefined4 *)(iVar10 + 4));
            CsrBtCmMsgTransport();
            uVar3 = *(undefined2 *)(iVar10 + 10);
            *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(iVar10 + 4);
            param_1[0x1e] = uVar3;
            if (*(char *)(param_1 + 7) != '\x03') {
              param_1[0x2d] = 2;
              param_1[0x2e] = 0x24;
              FUN_0015b254(param_1);
              uVar4 = 0;
              goto LAB_0015fa68;
            }
            FUN_0015f964(param_1,1);
            goto LAB_0015faf6;
          }
          uVar3 = *(undefined2 *)(iVar10 + 0x1a);
          if (*(char *)(param_1 + 7) == '\x04') {
LAB_0015fbb6:
            param_1[0x2d] = 2;
            param_1[0x2e] = 0x24;
          }
          else {
            param_1[0x2d] = *(undefined2 *)(iVar10 + 0x18);
            param_1[0x2e] = uVar3;
          }
        }
        else {
          if (uVar8 != 0x8200) goto LAB_0015fa5e;
          iVar10 = *param_2;
          sVar2 = *(short *)(iVar10 + 8);
          if ((*(short *)(iVar10 + 6) == 0) && (sVar2 == 0xc)) {
            param_1[100] = *(undefined2 *)(iVar10 + 2);
            uVar4 = 0;
            if (*(char *)(param_1 + 7) == '\x02') {
              *(undefined1 *)((int)param_1 + 0xf) = 2;
              *(undefined1 *)(param_1 + 7) = 3;
              uVar6 = FUN_0015ad88(param_1[0x20],param_1[0x72],&local_20);
              CsrBtCmL2caConnectReqConftab_struct
                        (*param_1,*(undefined4 *)(param_1 + 10),*(undefined4 *)(param_1 + 0xc),
                         param_1[100],param_1[0x66],*(undefined2 *)(*(int *)(param_1 + 0x60) + 2),
                         *(undefined1 *)(param_1 + 1),uVar6,local_20);
              CsrBtCmPutMessageDownstream();
            }
            else {
              param_1[0x2d] = 2;
              param_1[0x2e] = 0x24;
              FUN_0015de7c(param_1);
            }
            goto LAB_0015fa68;
          }
          if (*(char *)(param_1 + 7) == '\x04') goto LAB_0015fbb6;
          param_1[0x2d] = *(short *)(iVar10 + 6);
          param_1[0x2e] = sVar2;
        }
LAB_0015fae6:
        FUN_0015de7c(param_1);
        uVar4 = 0;
        goto LAB_0015fa68;
      }
      if (uVar8 == 0x820d) {
        FUN_0015c3a8(param_1);
        uVar4 = 0;
        goto LAB_0015fa68;
      }
    }
  }
LAB_0015fa5e:
  uVar4 = 0;
  if (uVar8 != 0x8106) {
    uVar4 = 1;
  }
LAB_0015fa68:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
