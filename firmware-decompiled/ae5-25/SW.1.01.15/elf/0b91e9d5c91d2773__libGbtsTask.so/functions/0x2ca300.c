// 功能：功能未能确认；可见对 get_gatt_by_gattId、__android_log_print 的调用。
// 名称：get_gatt_isClient_by_gattid
// 地址：0x2ca300
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void get_gatt_isClient_by_gattid(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = get_gatt_by_gattId();
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"get_gatt_isClient_by_gattid is_client:%d",
                        *(undefined1 *)(*(int *)(gattDataInst + iVar2 * 4) + 0x8e));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(*(undefined1 *)(*(int *)(gattDataInst + iVar2 * 4) + 0x8e));
  }
  return;
}
