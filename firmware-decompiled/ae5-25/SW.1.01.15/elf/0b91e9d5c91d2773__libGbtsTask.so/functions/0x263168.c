// 功能：实现 acl_af_send_hci_disconnect_req：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__android_log_print、timer_start、__stack_chk_fail，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：acl_af_send_hci_disconnect_req
// 地址：0x263168
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void acl_af_send_hci_disconnect_req(int param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s","acl_af_send_hci_disconnect_req");
  }
  timer_start(param_1 + 0x28,0,&DAT_002628b5,*param_2,param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
