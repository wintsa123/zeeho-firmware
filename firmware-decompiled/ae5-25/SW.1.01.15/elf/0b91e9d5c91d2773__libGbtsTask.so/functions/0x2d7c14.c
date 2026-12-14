// 功能：实现 CsrBtGattConnFsmPrivateCentralEnableScan：初始化、分配或创建对象并建立所需关联；调用 CsrStateEventExceptionWithInfo、CsrCmnListSearch、CsrPmemAlloc、memset、CsrCmnListIterate，使用字符串 "No Private scan params"，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnFsmPrivateCentralEnableScan
// 地址：0x2d7c14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmPrivateCentralEnableScan(int *param_1,int param_2)

{
  void *__s;
  int iVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  undefined1 local_49;
  int local_48;
  undefined2 local_44;
  void *local_40;
  ushort local_3c;
  ushort local_3a;
  int local_24;

  iVar2 = *param_1;
  iVar1 = *(int *)(*(int *)(iVar2 + 4) + 0x48);
  local_24 = __stack_chk_guard;
  *(undefined2 *)(param_2 + 0x44) = 0;
  local_44 = 0;
  local_40 = (void *)0x0;
  local_49 = 3;
  local_48 = iVar2;
  if (iVar1 == 0) {
    uVar4 = 0x30;
    uVar3 = 0x60;
    CsrStateEventExceptionWithInfo
              ("No Private scan params",0x131,0,0,
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_conn.c"
               ,0x682);
  }
  else {
    uVar3 = *(ushort *)(iVar1 + 2);
    uVar4 = *(ushort *)(iVar1 + 4);
  }
  iVar1 = CsrCmnListSearch(iVar2 + 0x40,CsrBtGattConnInstFindFromState,&local_49);
  if (iVar1 != 0) {
    __s = (void *)CsrPmemAlloc((uint)*(ushort *)(iVar2 + 0xb0) * 0xc);
    local_40 = memset(__s,0,(uint)*(ushort *)(iVar2 + 0xb0) * 0xc);
    CsrCmnListIterate(iVar2 + 0x40,0x2d6775,&local_48);
    FUN_002d529c(iVar2,&local_3c);
    if (local_3c <= uVar3) {
      uVar3 = local_3c;
    }
    if (local_3a < uVar4) {
      local_3a = uVar4;
    }
    uVar4 = local_3a;
    if (uVar3 <= local_3a) {
      uVar4 = uVar3;
    }
  }
  CsrBtGattStartScanCentralProcedure(iVar2,uVar3,uVar4,local_44,local_40,4);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
