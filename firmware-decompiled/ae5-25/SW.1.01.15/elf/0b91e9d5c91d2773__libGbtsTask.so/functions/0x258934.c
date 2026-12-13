// 功能：功能未能确认；可见对 store_service_record_handle、writePtrValue 的调用。
// 名称：sds_fn_unregister_service
// 地址：0x258934
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sds_fn_unregister_service(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_2c;
  undefined4 local_28;
  int local_24;

  iVar5 = *(int *)(param_2 + 4);
  local_24 = __stack_chk_guard;
  if (iVar5 != 0 && sdsll._4_4_ != 0) {
    iVar4 = sdsll._4_4_;
    local_2c = sdsll._4_4_;
    do {
      iVar2 = store_service_record_handle(local_2c + 10);
      iVar1 = local_2c;
      if (iVar5 == iVar2) {
        if ((int)sdsll == local_2c) {
          sdsll._0_4_ = iVar4;
        }
        writePtrValue(iVar4);
        writePtrValue(&local_28,local_2c + 0xe);
        CsrPmemFree(local_28);
        CsrPmemFree(local_2c);
        FUN_00257d88();
        uVar3 = 5;
        goto LAB_002589ac;
      }
      writePtrValue(&local_2c,local_2c);
      iVar4 = iVar1;
    } while (local_2c != 0);
  }
  uVar3 = 6;
LAB_002589ac:
  fsm_16bit_run(&sds_fsm,0x48bc5e,uVar3,param_2,0);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
