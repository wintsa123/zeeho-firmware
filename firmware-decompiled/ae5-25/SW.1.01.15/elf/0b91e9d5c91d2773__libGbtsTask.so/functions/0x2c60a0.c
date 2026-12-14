// 功能：实现 le_advertise_stop：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__android_log_print、ap_send_le_adver_status、CsrBtGattAdvertiseReq_struct，使用字符串 "%s connectionId:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：le_advertise_stop
// 地址：0x2c60a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void le_advertise_stop(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s connectionId:%d","le_advertise_stop",param_1);
  }
  if (param_1 < leBrowserAppInstCount) {
    iVar4 = (&leBrowserAppInstData)[param_1];
    *(undefined1 *)(iVar4 + 0xa4) = 0;
    ap_send_le_adver_status(*(undefined1 *)(iVar4 + 0x14),2,0,*(undefined1 *)(iVar4 + 0x14),0,0);
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s stop adv gattid:%d","le_advertise_stop",
                          *(undefined4 *)(iVar4 + 0x14));
    }
    uVar3 = CsrBtGattAdvertiseReq_struct(*(undefined4 *)(iVar4 + 0x14),0,0,0,0,0,0);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
    uVar3 = 1;
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"%s connection:%d error","le_advertise_stop",param_1);
    }
    uVar3 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
