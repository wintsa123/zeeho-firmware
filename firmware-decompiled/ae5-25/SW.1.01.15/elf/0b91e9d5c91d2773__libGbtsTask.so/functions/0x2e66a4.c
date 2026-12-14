// 功能：实现 get_ble_hid_name：查询、读取或获取所需数据；调用 CsrBtBdAddrEq、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "is ble hid keyboard"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：get_ble_hid_name
// 地址：0x2e66a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void get_ble_hid_name(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if ((((g_blehid_appInst == 0) || (iVar3 = *(int *)(g_blehid_appInst + 0x30), iVar3 == 0)) ||
      (*(char *)(iVar3 + 0x24) != '\x04')) ||
     (iVar3 = CsrBtBdAddrEq(iVar3 + 0x10,param_1), iVar3 == 0)) {
    uVar2 = 0;
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"is ble hid keyboard");
    }
    uVar2 = *(undefined4 *)(*(int *)(g_blehid_appInst + 0x30) + 0x18);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
