// 功能：实现 CsrBtLeBrowserAppStartReadUuid：初始化、分配或创建对象并建立所需关联；调用 memset、CsrBtGattDiscoverServicesReq_struct、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtLeBrowserAppStartReadUuid
// 地址：0x2c4090
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtLeBrowserAppStartReadUuid(int param_1,undefined4 param_2)

{
  undefined3 uVar1;
  undefined4 uVar2;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  memset((void *)((int)&local_30 + 1),0,0x10);
  uVar1 = CONCAT21(local_30._2_2_,(char)param_2);
  local_30._0_3_ = CONCAT12((char)((uint)param_2 >> 8),(short)uVar1 << 8);
  local_30 = CONCAT31(local_30._1_3_,2);
  uVar2 = CsrBtGattDiscoverServicesReq_struct
                    (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x34),local_30,
                     uStack_2c,local_28,uStack_24,uStack_20);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar2);
  return;
}
