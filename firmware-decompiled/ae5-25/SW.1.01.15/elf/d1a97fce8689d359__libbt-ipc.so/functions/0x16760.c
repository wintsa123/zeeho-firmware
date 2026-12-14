// 功能：实现 sync_call_list_to_device_info：执行同步、等待或加解锁操作；调用 is_log_enable、get_log_level、__android_log_print、addr_equal、addr_is_zero，使用字符串 "goc-ipc"，根据条件分支处理，包含循环遍历。
// 名称：sync_call_list_to_device_info
// 地址：0x16760
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* sync_call_list_to_device_info(Goc_Device_Info*, Goc_Device_Info*) */

void sync_call_list_to_device_info(Goc_Device_Info *param_1,Goc_Device_Info *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  Goc_Device_Info *pGVar4;
  Goc_Device_Info *pGVar5;

  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","sync_call_list_to_device_info");
  }
  pGVar4 = param_1 + 0x3a68;
  do {
    pGVar5 = param_2;
    do {
      iVar2 = addr_equal((BTAddr_ *)param_1,(BTAddr_ *)pGVar5);
      if ((iVar2 != 0) && (iVar2 = addr_is_zero((BTAddr_ *)param_1), iVar2 == 0)) {
        iVar2 = is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,"goc-ipc","found this device in list");
        }
        *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(pGVar5 + 0x34);
        *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(pGVar5 + 0x38);
        *(BTAddr_ *)(param_1 + 0x3c) = *(BTAddr_ *)(pGVar5 + 0x3c);
        uVar3 = *(undefined4 *)(pGVar5 + 0x40);
        *(BTAddr_ *)(param_1 + 0x3d) = *(BTAddr_ *)(pGVar5 + 0x3d);
        *(undefined4 *)(param_1 + 0x40) = uVar3;
        memcpy((BTAddr_ *)(param_1 + 0x48),(BTAddr_ *)(pGVar5 + 0x48),0x280);
        break;
      }
      pGVar5 = pGVar5 + 0x2c8;
    } while (pGVar5 != param_2 + 0x3a68);
    param_1 = param_1 + 0x2c8;
    if (param_1 == pGVar4) {
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}
