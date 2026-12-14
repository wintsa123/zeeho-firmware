// 功能：实现 Mtk_Send_Hci_Fwlog_Filter：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：Mtk_Send_Hci_Fwlog_Filter
// 地址：0x25d7cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Mtk_Send_Hci_Fwlog_Filter(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    __android_log_print(4,&DAT_002fd634,"%s","Mtk_Send_Hci_Fwlog_Filter");
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
