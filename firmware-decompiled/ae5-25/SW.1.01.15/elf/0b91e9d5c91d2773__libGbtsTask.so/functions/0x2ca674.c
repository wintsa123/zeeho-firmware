// 功能：实现 gattScanRegister：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、get_gatt_unused、__android_log_print、str_to_uuid_full，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：gattScanRegister
// 地址：0x2ca674
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gattScanRegister(undefined4 param_1,int param_2)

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
    __android_log_print(4,&DAT_002fd634,"%s","gattScanRegister");
    iVar2 = get_gatt_unused();
  }
  if (iVar2 == 0xff) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"gatt not found inst");
    }
    uVar4 = 0;
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"index:%d reg uuid:%s",iVar2,param_1);
    }
    if (param_2 == 0x20) {
      str_to_uuid_full(*(int *)(gattDataInst + iVar2 * 4) + 0x79,param_1);
      iVar3 = *(int *)(gattDataInst + iVar2 * 4);
      *(undefined1 *)(iVar3 + 0x78) = 0x20;
    }
    else if (param_2 == 0x24) {
      str_to_uuid(*(int *)(gattDataInst + iVar2 * 4) + 0x79,param_1);
      iVar3 = *(int *)(gattDataInst + iVar2 * 4);
      *(undefined1 *)(iVar3 + 0x78) = 0x20;
    }
    else {
      iVar3 = *(int *)(gattDataInst + iVar2 * 4);
    }
    *(undefined2 *)(iVar3 + 0x12) = 0xffff;
    *(undefined1 *)(iVar3 + 4) = 1;
    uVar4 = CsrBtGattRegisterReq_struct(*(undefined2 *)(iVar3 + 0x14),0xffff);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar4);
    uVar4 = 1;
    *(undefined1 *)(*(int *)(gattDataInst + iVar2 * 4) + 0x8e) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
