// 功能：实现 le_advertise_setparam_has_cb：检查条件或比较数据并返回判断结果；调用 ap_is_log_enable、get_log_level、__android_log_print、ap_send_le_adver_status、CsrBtGattParamAdvertiseReq_struct，使用字符串 "%s %d,min:0x%x,max:0x%x"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：le_advertise_setparam_has_cb
// 地址：0x2c62ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void le_advertise_setparam_has_cb(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s %d,min:0x%x,max:0x%x","le_advertise_setparam_has_cb",
                        param_1,param_2,param_3);
  }
  if (param_1 < leBrowserAppInstCount) {
    iVar2 = (&leBrowserAppInstData)[param_1];
    *(undefined4 *)(iVar2 + 0x50) = param_3;
    *(undefined4 *)(iVar2 + 0x4c) = param_2;
    ap_send_le_adver_status(param_1,1,1,*(undefined1 *)(iVar2 + 0x14),0,0);
    uVar3 = CsrBtGattParamAdvertiseReq_struct(*(undefined4 *)(iVar2 + 0x14),param_2,param_3);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
    uVar3 = 1;
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"%s connection:%d error","le_advertise_setparam_has_cb",
                          param_1);
    }
    uVar3 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
