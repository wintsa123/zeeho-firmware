// 功能：实现 CsrBtLeBrowserAppInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、CsrBtLeBrowserAppInitInstanceData、CsrSchedTaskQueueGet、CsrSchedMessagePut、CsrBtGattRegisterReq_struct，使用字符串 "BtLeBrowserAppInit suc"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtLeBrowserAppInit
// 地址：0x2c474c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtLeBrowserAppInit(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;

  iVar2 = __stack_chk_guard;
  iVar4 = CsrPmemAlloc(0xa8);
  *param_1 = iVar4;
  CsrBtLeBrowserAppInitInstanceData();
  uVar3 = CsrSchedTaskQueueGet();
  *(undefined2 *)(iVar4 + 0x10) = uVar3;
  *(undefined1 *)(iVar4 + 0xd) = 1;
  piVar1 = &leBrowserAppInstData + leBrowserAppInstCount;
  leBrowserAppInstCount = leBrowserAppInstCount + 1;
  *piVar1 = iVar4;
  puVar5 = (undefined2 *)CsrPmemAlloc(4);
  *puVar5 = 0;
  puVar5[1] = uVar3;
  CsrSchedMessagePut(CSR_BT_LE_BROWSER_APP_IFACEQUEUE,0x1b1,puVar5);
  uVar6 = CsrBtGattRegisterReq_struct(*(undefined2 *)(iVar4 + 0x10),0x4d2);
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar6);
  iVar4 = ap_is_log_enable();
  if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar2 == __stack_chk_guard) {
    __android_log_print(4,&DAT_002fd634,"BtLeBrowserAppInit suc");
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
