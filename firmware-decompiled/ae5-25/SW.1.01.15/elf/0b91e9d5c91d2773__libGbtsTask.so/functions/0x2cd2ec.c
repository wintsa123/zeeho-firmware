// 功能：实现 gatt_start_scan：初始化、分配或创建对象并建立所需关联；调用 get_gattscan_gattId、ap_is_log_enable、get_log_level、__android_log_print、CsrBtGattParamScanReq_struct，使用字符串 "%s gattId:0x%x"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：gatt_start_scan
// 地址：0x2cd2ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gatt_start_scan(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  uVar2 = get_gattscan_gattId();
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s gattId:0x%x","gatt_start_scan",uVar2);
  }
  uVar4 = CsrBtGattParamScanReq_struct(uVar2,0x60,0x10);
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar4);
  uVar2 = CsrBtGattScanReq_struct(uVar2,1,param_1,0,0,0,0);
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
