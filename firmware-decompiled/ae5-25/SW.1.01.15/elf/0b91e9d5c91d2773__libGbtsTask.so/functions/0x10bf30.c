// 功能：实现 avrcp_get_addr_by_index：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "avrcp stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：avrcp_get_addr_by_index
// 地址：0x10bf30
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void avrcp_get_addr_by_index(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (avrcpInstData == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"avrcp stack not start");
      iVar2 = 0;
      goto LAB_0010bf58;
    }
  }
  else if (*(char *)(param_1 * 0xac + avrcpInstData + 0x19) != '\0') {
    iVar2 = avrcpInstData + (param_1 + 0x52) * 8;
    goto LAB_0010bf58;
  }
  iVar2 = 0;
LAB_0010bf58:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
