// 功能：实现 CsrBtGattStopAdvertiseProcedure：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtGattModifyAdvertiseProcedure、CsrBtGattUnsetPrivateAdvParams，使用字符串 "%s app->leProcedure:%04X privateAppElem->lePr…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtGattStopAdvertiseProcedure
// 地址：0x2debe8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattStopAdvertiseProcedure(int param_1,int param_2,undefined4 param_3)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int local_2c;
  undefined2 local_28;
  int local_24;

  iVar5 = *(int *)(param_1 + 4);
  local_24 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s app->leProcedure:%04X privateAppElem->leProcedure:%04X",
                        "CsrBtGattStopAdvertiseProcedure",*(undefined2 *)(param_2 + 0x54),
                        *(undefined2 *)(iVar5 + 0x54));
  }
  bVar2 = false;
  if ((*(ushort *)(param_2 + 0x54) & 4) != 0) {
    *(ushort *)(param_2 + 0x54) = *(ushort *)(param_2 + 0x54) & 0xfbfb;
    uVar1 = *(ushort *)(iVar5 + 0x54);
    if ((int)((uint)uVar1 << 0x1c) < 0) {
      iVar3 = CsrBtGattModifyAdvertiseProcedure(param_1,0,0,param_3,0);
      if (iVar3 != 0) {
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
          __android_log_print(6,&DAT_002fd634,"modified:0x%x",iVar3);
        }
        CsrBtGattUnsetPrivateAdvParams(param_1);
        CsrBtCmLeAdvertiseReq_struct(CSR_BT_GATT_IFACEQUEUE,param_3,0,0,0,0,0,0,0,0,0,0,0,0,0);
        CsrBtCmPutMessageDownstream();
        bVar2 = true;
        goto LAB_002dec6a;
      }
    }
    else {
      uVar4 = uVar1 & 0xc;
      if ((uVar1 & 0xc) == 0) {
        CsrStateEventExceptionWithInfo
                  ("The controller is not advertisening - Why",0x131,uVar4,uVar4,
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
                   ,0x5a2);
      }
      else {
        local_28 = 4;
        local_2c = param_1;
        iVar3 = CsrCmnListSearch(param_1 + 0x28,CsrBtGattAppIsProcedureMaskSet,&local_2c);
        if (iVar3 != 0) {
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
            __android_log_print(4,&DAT_002fd634,"%s CsrBtGattModifyAdvertiseProcedure",
                                "CsrBtGattStopAdvertiseProcedure");
          }
          iVar3 = CsrBtGattModifyAdvertiseProcedure(param_1,0,0,param_3,0);
          bVar2 = iVar3 == 0;
          goto LAB_002dec6a;
        }
        CsrBtGattUnsetPrivateAdvParams(param_1);
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,&DAT_002fd634,"%s CsrBtCmLeAdvertiseReqStopSend",
                              "CsrBtGattStopAdvertiseProcedure");
        }
        CsrBtCmLeAdvertiseReq_struct(CSR_BT_GATT_IFACEQUEUE,param_3,0,0,0,0,0,0,0,0,0,0,0,0,0);
        CsrBtCmPutMessageDownstream();
      }
    }
    bVar2 = true;
  }
LAB_002dec6a:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}
