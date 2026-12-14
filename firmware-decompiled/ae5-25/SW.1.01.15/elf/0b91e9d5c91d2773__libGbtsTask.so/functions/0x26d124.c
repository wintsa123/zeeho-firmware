// 功能：实现 CH_DataRx：处理相关业务逻辑；调用 CsrMblkReadHead、CIDME_GetCidcbWithHandle、CsrMblkGetLength、dm_acl_is_ble、SIGH_SignalReceive，操作全局量 LAB_0026d14e、LAB_0026d240，根据条件分支处理，读写参数对象字段。
// 名称：CH_DataRx
// 地址：0x26d124
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CH_DataRx(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  undefined4 local_34;
  ushort local_30;
  ushort local_2e;
  int local_2c;

  local_2c = __stack_chk_guard;
  local_34 = param_2;
  iVar1 = CsrMblkReadHead(&local_34,&local_30,4);
  if (iVar1 == 4) {
    uVar4 = (uint)local_30;
    iVar1 = CIDME_GetCidcbWithHandle(param_1,local_2e);
    uVar2 = CsrMblkGetLength(local_34);
    if ((uVar4 == uVar2) && (param_3 == 0 || local_2e == 2)) {
      if (local_2e == 1) {
        if ((3 < uVar4) && (iVar1 = dm_acl_is_ble(param_1 + -0x58), iVar1 == 0)) {
          if (uVar4 < 0x2a1) {
            SIGH_SignalReceive(param_1,&local_34);
          }
          else {
            SIGH_SignalMtuExceeded(param_1,local_34,uVar4);
          }
        }
      }
      else if (local_2e != 0) {
        if (local_2e == 5) {
          if ((3 < uVar4) && (iVar1 = dm_acl_is_ble(param_1 + -0x58), iVar1 != 0)) {
            SIGH_LeSignalReceive(param_1,&local_34,uVar4);
          }
        }
        else if (local_2e < 0x40) {
          if ((((int)((uint)*(ushort *)(param_1 + -0x3e) << 0x11) < 0) ||
              (iVar3 = dm_acl_is_disconnecting(param_1 + -0x58), iVar3 != 0)) &&
             (*(short *)(param_1 + -0x3c) == 0)) {
            bVar5 = 4 < local_2e;
            if (local_2e != 5) {
              bVar5 = 2 < local_2e;
            }
            if (bVar5 && (local_2e != 5 && local_2e != 3)) goto LAB_0026d14e;
          }
          if (((iVar1 != 0) || (iVar1 = CIDME_GetCLCidcbRemote(param_1,local_2e,0), iVar1 != 0)) ||
             (iVar1 = MCB_MapFixedCidInd(param_1,local_2e,0), iVar1 != 0)) {
            dm_acl_idle_timeout_extend_short(param_1 + -0x58);
LAB_0026d240:
            iVar1 = CID_DataReadInd(iVar1,local_34,uVar4,&local_30);
            if (iVar1 != 0) goto LAB_0026d154;
          }
        }
        else if (iVar1 != 0) goto LAB_0026d240;
      }
    }
    else {
      iVar1 = CIDME_GetCidcbWithHandle(param_1,local_2e);
      if (((iVar1 != 0) && (*(short *)(iVar1 + 0x10) == 0)) && (*(int *)(iVar1 + 0x34) == 0)) {
        L2CA_DataReadInd(iVar1,0,0x80f,0,0);
      }
    }
  }
LAB_0026d14e:
  CsrMblkDestroy(local_34);
LAB_0026d154:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
