// 功能：实现 CsrBtGattStopScanProcedure：清理、释放相关资源或注销对象；调用 CsrCmnListSearch、CsrStateEventExceptionWithInfo、CsrBtGattResetPrivateCentralTimer、FUN_002db6e0、CsrBtGattStartScanProcedure，使用字符串 "CsrBtGattStopScanProcedure no conn"，并访问全局量 LAB_002ddea6，根据条件分支处理。
// 名称：CsrBtGattStopScanProcedure
// 地址：0x2dde84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattStopScanProcedure(undefined4 *param_1,int param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *local_34;
  undefined2 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;

  iVar4 = param_1[1];
  local_24 = __stack_chk_guard;
  uVar3 = 0;
  if ((*(ushort *)(param_2 + 0x54) & 2) == 0) goto LAB_002ddea6;
  local_30 = 2;
  *(ushort *)(param_2 + 0x54) = *(ushort *)(param_2 + 0x54) & 0xfdfd;
  local_34 = param_1;
  iVar2 = CsrCmnListSearch(param_1 + 10,CsrBtGattAppIsProcedureMaskSet,&local_34);
  uVar1 = *(ushort *)(iVar4 + 0x54);
  if ((int)((uint)uVar1 << 0x1f) < 0) {
    uVar3 = 0;
    if (iVar2 != 0) goto LAB_002ddea6;
    local_28 = *param_1;
    local_2c = 0x10000;
    iVar4 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattConnInstFindBtConnGattId,&local_2c);
    if (iVar4 == 0) {
      CsrStateEventExceptionWithInfo
                ("CsrBtGattStopScanProcedure no conn",0x131,0,0,
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
                 ,0x39a);
      uVar3 = 0;
      goto LAB_002ddea6;
    }
    uVar3 = 0;
    if (*(short *)(iVar4 + 8) == 5) {
      CsrBtGattResetPrivateCentralTimer(param_1);
      goto LAB_002ddea6;
    }
    if (*(short *)(iVar4 + 8) != 9) {
      CsrStateEventExceptionWithInfo
                ("CsrBtGattStopScanProcedure wrong connState",0x131,0,0,
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
                 ,0x393);
      goto LAB_002ddea6;
    }
  }
  else {
    uVar3 = uVar1 & 2;
    if ((uVar1 & 2) == 0) {
      CsrStateEventExceptionWithInfo
                ("The controller is not scanning - Why",0x131,uVar3,uVar3,
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
                 ,0x3b6);
      goto LAB_002ddea6;
    }
    if (iVar2 != 0) {
      FUN_002db6e0(param_1);
      CsrBtGattStartScanProcedure(param_1,param_3);
      uVar3 = 1;
      goto LAB_002ddea6;
    }
  }
  CsrBtCmLeScanReq_struct
            (CSR_BT_GATT_IFACEQUEUE,param_3,iVar2,iVar2,iVar2,iVar2,iVar2,iVar2,iVar2,iVar2);
  CsrBtCmPutMessageDownstream();
  uVar3 = 1;
LAB_002ddea6:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
