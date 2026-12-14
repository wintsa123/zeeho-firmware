// 功能：实现 gattClientRegisterNotification：初始化、分配或创建对象并建立所需关联；调用 get_gatt_by_gattId、ap_is_log_enable、get_log_level、__android_log_print、CsrBtGattSubscriptionReq_struct，使用字符串 "gatt not found inst"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：gattClientRegisterNotification
// 地址：0x2cb160
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gattClientRegisterNotification
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined2 param_5,int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = get_gatt_by_gattId();
  if (iVar2 == 0xff) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"gatt not found inst");
    }
    uVar3 = 0;
    goto LAB_002cb1b4;
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    if (param_6 != 0) goto LAB_002cb1c2;
  }
  else {
    __android_log_print(4,&DAT_002fd634,"%s handle:%04X enable:%d","gattClientRegisterNotification",
                        param_5,param_6);
    if (param_6 != 0) {
LAB_002cb1c2:
      param_6 = 1;
    }
  }
  uVar3 = CsrBtGattSubscriptionReq_struct(param_1,param_2,param_3,param_4,param_5,param_6,param_6);
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
  uVar3 = 1;
LAB_002cb1b4:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
