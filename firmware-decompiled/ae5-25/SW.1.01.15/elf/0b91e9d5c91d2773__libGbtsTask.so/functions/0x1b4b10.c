// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrPmemAlloc、sdc_service_attribute_req、__stack_chk_fail，根据条件分支处理。
// 名称：FUN_001b4b10
// 地址：0x1b4b10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001b4b10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_1c;

  local_1c = __stack_chk_guard;
  local_28 = param_1;
  uStack_24 = param_2;
  puVar1 = (undefined1 *)CsrPmemAlloc(5);
  puVar1[4] = (char)param_3;
  puVar1[3] = (char)((uint)param_3 >> 8);
  *puVar1 = 0x35;
  puVar1[1] = 3;
  puVar1[2] = 9;
  sdc_service_attribute_req(CSR_BT_CM_IFACEQUEUE,&local_28,param_4,5,puVar1,0x70);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
