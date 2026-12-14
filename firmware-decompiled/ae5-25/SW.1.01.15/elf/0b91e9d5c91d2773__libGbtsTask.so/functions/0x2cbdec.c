// 功能：实现 gattAdvertiseEnableAllEx：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail、send_hci_le_set_advertising_enable，使用字符串 "%s enable"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：gattAdvertiseEnableAllEx
// 地址：0x2cbdec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gattAdvertiseEnableAllEx(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (adv_enable == '\0') {
    return;
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s enable","gattAdvertiseEnableAllEx");
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_hci_le_set_advertising_enable(1);
  return;
}
