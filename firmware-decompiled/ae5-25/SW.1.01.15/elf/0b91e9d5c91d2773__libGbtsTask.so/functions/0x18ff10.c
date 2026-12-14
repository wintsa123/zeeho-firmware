// 功能：实现 CsrBtSdGattEnableCharacNotification：初始化、分配或创建对象并建立所需关联；调用 CsrCmnListSearch、CsrBtGattWriteClientConfigurationReq_struct、CsrSchedMessagePut、__stack_chk_fail，操作全局量 LAB_0018ff42、LAB_0018ff9e，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdGattEnableCharacNotification
// 地址：0x18ff10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdGattEnableCharacNotification(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  if ((int)((uint)*(byte *)(param_1 + 0x1e) << 0x1b) < 0) {
    uVar3 = 1;
LAB_0018ff42:
    iVar2 = CsrCmnListSearch(param_1 + 0x28,CsrBtSdGattDbCompareDescUuid16,0x2902);
    if (iVar2 != 0) {
      uVar3 = CsrBtGattWriteClientConfigurationReq_struct
                        (*param_2,param_2[1],0,0,0,*(undefined2 *)(iVar2 + 0x1c),
                         *(undefined2 *)(param_1 + 0x1a),uVar3,0);
      if (iVar1 == __stack_chk_guard) {
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
        return;
      }
      goto LAB_0018ff9e;
    }
  }
  else if ((int)((uint)*(byte *)(param_1 + 0x1e) << 0x1a) < 0) {
    uVar3 = 2;
    goto LAB_0018ff42;
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0018ff9e:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
