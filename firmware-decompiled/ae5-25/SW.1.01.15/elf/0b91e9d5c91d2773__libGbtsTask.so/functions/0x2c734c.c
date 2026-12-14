// 功能：实现 ancs_uninit：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__android_log_print、builtin_strncpy、str_to_uuid，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：ancs_uninit
// 地址：0x2c734c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ancs_uninit(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_54 [16];
  char local_44 [40];
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"%s","ancs_uninit");
  }
  builtin_strncpy(local_44,"00000000-0000-0000-0000-000000002008",0x25);
  str_to_uuid(auStack_54,local_44);
  print_hex("uuid128: ",auStack_54,0x10);
  uVar3 = *(undefined4 *)(ancs_gattDataInst + 0x18);
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"%s gattId:%d","ancs_uninit",uVar3);
  }
  uVar2 = CsrBtGattAdvertiseReq_struct(uVar3,0,0,0,0,0,0);
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar2);
  iVar1 = ancs_gattUnregister(uVar3);
  if (iVar1 == 0) {
    ap_send_ancs_uninit();
  }
  else {
    ap_send_ancs_uninit(1);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
