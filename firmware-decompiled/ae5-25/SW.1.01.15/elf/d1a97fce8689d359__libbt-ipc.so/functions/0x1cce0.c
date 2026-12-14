// 功能：实现 BTPhoneMgr_BTPhone_rejectCall：处理相关业务逻辑；调用 pthread_mutex_lock、pthread_mutex_unlock、addr_equal、is_log_enable、get_log_level，使用字符串 "goc-ipc"，并访问全局量 DAT_00048fc4，根据条件分支处理。
// 名称：BTPhoneMgr_BTPhone_rejectCall
// 地址：0x1cce0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTPhoneMgr_BTPhone_rejectCall(BTAddr_ *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
  if (bt_paired_devices_num < 0) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  }
  else {
    iVar6 = 0;
    bVar1 = false;
    iVar7 = 0;
    puVar5 = paired_devices;
    do {
      iVar3 = addr_equal(param_1,(BTAddr_ *)puVar5);
      if (iVar3 != 0) {
        iVar7 = *(int *)(puVar5 + 0x40);
        bVar1 = true;
      }
      iVar6 = iVar6 + 1;
      puVar5 = puVar5 + 0x2c8;
    } while (iVar6 <= bt_paired_devices_num);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
    if (bVar1) {
      iVar6 = is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,"goc-ipc","%s current_call_list=%d","BTPhoneMgr_BTPhone_rejectCall",
                            iVar7);
      }
      if (iVar7 == 1) {
        cmd_write(param_1,"CF",(char *)0x0);
        uVar4 = 0;
      }
      else if (iVar7 == 2) {
        cmd_write(param_1,"CQ",(char *)0x0);
        uVar4 = 0;
      }
      else {
        uVar4 = 0;
      }
      goto LAB_0001cd86;
    }
  }
  iVar6 = is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,"goc-ipc","%s not find current device in pairlist",
                        "BTPhoneMgr_BTPhone_rejectCall");
  }
  uVar4 = 1;
LAB_0001cd86:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
