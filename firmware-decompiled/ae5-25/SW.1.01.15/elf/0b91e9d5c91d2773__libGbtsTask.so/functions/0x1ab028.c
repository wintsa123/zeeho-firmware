// 功能：实现 CsrBtCmL2caAutoConnectCfmHandler：初始化、分配或创建对象并建立所需关联；调用 FUN_001a9cc0、ap_get_dual_mode、has_other_connection、ap_is_log_enable、get_log_level，使用字符串 "signal connect mode,other addr is connected"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmL2caAutoConnectCfmHandler
// 地址：0x1ab028
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caAutoConnectCfmHandler(int *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_24;
  undefined4 uStack_20;
  int local_1c;

  iVar3 = *param_1;
  local_1c = __stack_chk_guard;
  if (*(short *)(iVar3 + 8) == 1) {
    if ((param_1[0x184] == 0) || (iVar4 = *(int *)(param_1[0x184] + 0xc), iVar4 == 0)) {
      FUN_001a9cc0(param_1,*(undefined2 *)(iVar3 + 4));
    }
    else {
      iVar2 = ap_get_dual_mode();
      if (((iVar2 == 0) && (iVar2 = has_other_connection(iVar3 + 0xc), iVar2 != 0)) &&
         (*(ushort *)(iVar3 + 0x14) == 0x17 || (*(ushort *)(iVar3 + 0x14) & 0xfffd) == 0x19)) {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
          __android_log_print(6,&DAT_002fd634,"signal connect mode,other addr is connected");
        }
        *(undefined2 *)(param_1 + 0x68) = 3;
        *(undefined2 *)((int)param_1 + 0x1a2) = 0xc;
        L2CA_DisconnectReq(*(undefined2 *)(iVar3 + 4));
        FUN_001aaf68(param_1,param_1[0x184],2);
      }
      else {
        iVar2 = *(int *)(iVar3 + 0x18);
        if (iVar2 != 1) {
          if (iVar2 == 0) {
            uVar1 = *(ushort *)(iVar3 + 4);
            param_1[0x186] = 0;
            *(uint *)(iVar4 + 0x10) = uVar1 | 0x10000;
            CsrBtCmDmSmClearRebondData(param_1);
            iVar2 = ap_is_log_enable();
            if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
              __android_log_print(4,&DAT_002fd634,
                                  "L2CA_CONNECT_SUCCESS btConnId:0x%x,cancelConnect:%d",
                                  *(undefined4 *)(iVar4 + 0x10),(char)param_1[0x185]);
            }
            if ((char)param_1[0x185] == '\0') {
              CsrBtCmL2capStoreConfigOptions(iVar3 + 0x1c,iVar4);
              CsrBtCmL2capConfigHandler(param_1,iVar4);
              iVar4 = returnAclConnectionElement
                                (param_1,*(undefined4 *)(iVar4 + 0x38),*(undefined4 *)(iVar4 + 0x3c)
                                 ,&local_24);
              if (iVar4 != 0xff) {
                *(undefined4 *)(local_24 + 0x48) = *(undefined4 *)(iVar3 + 0x40);
              }
            }
            else {
              *(undefined2 *)(param_1 + 0x68) = 3;
              *(undefined2 *)((int)param_1 + 0x1a2) = 0xc;
              L2CA_DisconnectReq(*(undefined2 *)(iVar3 + 4));
            }
            goto LAB_001ab04c;
          }
          if (iVar2 != 0x817) {
            if (iVar2 != 0x818) {
              local_24 = *(int *)(iVar4 + 0x38);
              uStack_20 = *(undefined4 *)(iVar4 + 0x3c);
              if (iVar2 == 3 || iVar2 == 0x802) {
                if (((char)param_1[0x185] == '\0') &&
                   (iVar2 = CsrBtCmDmSmRebondNeeded(param_1), iVar2 != 0)) {
                  param_1[0x186] = 3;
                  CsrBtCmSmSppRepairIndSend
                            (param_1,*(int *)(iVar4 + 0x38),*(undefined4 *)(iVar4 + 0x3c));
                  goto LAB_001ab04c;
                }
                CsrBtCmScRejectedForSecurityReasonMsgSend(param_1,local_24,uStack_20,0);
              }
              if ((char)param_1[0x185] == '\0') {
                FUN_001aaf68(param_1,param_1[0x184],*(undefined2 *)(iVar3 + 0x18),2);
              }
              else {
                FUN_001aaf68(param_1,param_1[0x184],3,0xc);
              }
            }
            goto LAB_001ab04c;
          }
        }
        *(uint *)(iVar4 + 0x10) = *(ushort *)(iVar3 + 4) | 0x10000;
        if ((char)param_1[0x185] == '\0') {
          param_1[0x186] = 2;
        }
        else if (param_1[0x186] != 4) {
          param_1[0x186] = 4;
          L2CA_DisconnectReq();
        }
      }
    }
  }
  else if (*(short *)(iVar3 + 8) != 2) {
    FUN_001a9cc0(param_1,*(undefined2 *)(iVar3 + 4));
  }
LAB_001ab04c:
  L2CA_FreeConfigPtrs(iVar3 + 0x1c);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
