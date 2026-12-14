// 功能：实现 CsrBtGattConnFsmBredrAcceptConnected：处理相关业务逻辑；调用 CsrBtGattConnFsmConnectOk、CsrCmnListSearch、fsm_32bit_run、CsrStateEventExceptionWithInfo、__stack_chk_fail，使用字符串 "GATT FSM invalid state"，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnFsmBredrAcceptConnected
// 地址：0x2d8570
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmBredrAcceptConnected(int *param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 local_2d;
  int local_2c;

  iVar6 = *param_1;
  iVar5 = *(int *)(iVar6 + 0xc);
  uVar1 = *(undefined2 *)(iVar5 + 0x10);
  uVar2 = *(undefined2 *)(iVar5 + 0x14);
  local_2d = 0x14;
  *(undefined2 *)(param_2 + 0x44) = *(undefined2 *)(iVar5 + 0x12);
  *(undefined2 *)(param_2 + 0x18) = uVar1;
  *(undefined2 *)(param_2 + 0x28) = uVar2;
  uVar3 = *(undefined4 *)(iVar5 + 8);
  uVar4 = *(undefined4 *)(iVar5 + 0xc);
  local_2c = __stack_chk_guard;
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(iVar5 + 4);
  *(undefined4 *)(param_2 + 0x10) = uVar3;
  *(undefined4 *)(param_2 + 0x14) = uVar4;
  *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | (uint)*(ushort *)(iVar5 + 0x12);
  CsrBtGattConnFsmConnectOk(param_1,param_2);
  iVar5 = CsrCmnListSearch(iVar6 + 0x40,CsrBtGattConnInstFindFromState,&local_2d);
  if (iVar5 != 0) {
    iVar6 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,iVar5 + 8,0xc,param_1,iVar5,1);
    if (iVar6 == 0) {
      CsrStateEventExceptionWithInfo
                ("GATT FSM invalid state",0,0xc,*(undefined2 *)(iVar5 + 8),
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_conn.c"
                 ,0x8a9);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
