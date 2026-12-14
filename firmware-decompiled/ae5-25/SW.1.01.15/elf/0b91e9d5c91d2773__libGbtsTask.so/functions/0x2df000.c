// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrCmnListSearch、CsrStateEventExceptionWithInfo、FUN_002dedf4、CsrBtGattQueueRestoreHandler、__stack_chk_fail，使用字符串 "CSR_BT_GATT_PRIVATE_UNREGISTER_REQ no app or …"，并访问全局量 LAB_002df03c，根据条件分支处理。
// 名称：FUN_002df000
// 地址：0x2df000
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002df000(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  undefined4 local_28;
  int local_24;

  iVar2 = *(int *)(param_1 + 0x44);
  puVar4 = *(undefined2 **)(param_2 + 0x10);
  local_28 = 0x10000;
  local_24 = __stack_chk_guard;
  if (iVar2 == 0) {
LAB_002df03c:
    iVar2 = CsrCmnListSearch(param_1 + 0x28,CsrBtGattAppInstFindGattId,puVar4 + 2);
    iVar1 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattQueueFindBtConnId,&local_28);
    if (iVar1 == 0 || iVar2 == 0) {
      CsrStateEventExceptionWithInfo
                ("CSR_BT_GATT_PRIVATE_UNREGISTER_REQ no app or qElem",0x131,*puVar4,0,
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
                 ,0x1c9);
    }
    else {
      FUN_002dedf4(param_1,iVar2,iVar1,1);
    }
    CsrBtGattQueueRestoreHandler(param_1,param_2);
  }
  else {
    iVar1 = *(int *)(iVar2 + 0x24);
    while (iVar1 != *(int *)(puVar4 + 2)) {
      iVar2 = *(int *)(iVar2 + 4);
      if (iVar2 == 0) goto LAB_002df03c;
      iVar1 = *(int *)(iVar2 + 0x24);
    }
    uVar3 = *(undefined4 *)(iVar2 + 0x20);
    *(undefined4 *)(param_2 + 8) = uVar3;
    *(undefined4 *)(puVar4 + 4) = uVar3;
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
