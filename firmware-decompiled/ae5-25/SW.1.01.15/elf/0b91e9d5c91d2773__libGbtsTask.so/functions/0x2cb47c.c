// 功能：实现 gattClientReadDescriptor：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、get_gatt_by_connId、__android_log_print、CsrBtGattReadReq_struct，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：gattClientReadDescriptor
// 地址：0x2cb47c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gattClientReadDescriptor(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    iVar2 = get_gatt_by_connId(param_1);
  }
  else {
    __android_log_print(4,&DAT_002fd634,"%s","gattClientReadDescriptor");
    iVar2 = get_gatt_by_connId(param_1);
  }
  if (iVar2 == 0xff) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"gatt not found inst");
    }
    uVar3 = 0;
  }
  else {
    uVar3 = CsrBtGattReadReq_struct
                      (*(undefined4 *)(*(int *)(gattDataInst + iVar2 * 4) + 0x18),
                       *(undefined4 *)(*(int *)(gattDataInst + iVar2 * 4) + 0x38),param_2,0,4);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
    uVar3 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
