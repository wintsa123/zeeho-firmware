// 功能：实现 ancs_gattRegister_outIndex：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、get_gatt_unused、__android_log_print、str_to_uuid，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：ancs_gattRegister_outIndex
// 地址：0x2c780c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ancs_gattRegister_outIndex(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    iVar2 = get_gatt_unused();
  }
  else {
    __android_log_print(4,&DAT_002fd634,"%s","ancs_gattRegister_outIndex");
    iVar2 = get_gatt_unused();
  }
  if (iVar2 == 0xff) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"ancs gatt not found inst");
    }
    iVar2 = -1;
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"index:%d reg uuid:%s",iVar2,param_1);
    }
    str_to_uuid(ancs_gattDataInst + 0x79,param_1);
    iVar3 = ancs_gattDataInst;
    *(undefined1 *)(ancs_gattDataInst + 0x78) = 0x20;
    *(undefined1 *)(iVar3 + 0x8e) = 1;
    *(short *)(iVar3 + 0x12) = (short)(iVar2 + 0x1230U);
    uVar4 = CsrBtGattRegisterReq_struct(*(undefined2 *)(iVar3 + 0x14),iVar2 + 0x1230U & 0xffff);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
