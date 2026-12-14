// 功能：实现 avrcp_get_connection：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtBdAddrEq、__stack_chk_fail，使用字符串 "avrcp stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：avrcp_get_connection
// 地址：0x10c03c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void avrcp_get_connection(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  iVar1 = __stack_chk_guard;
  if (avrcpInstData == 0 || param_1 == 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"avrcp stack not start");
    }
  }
  else {
    uVar4 = 0;
    iVar5 = avrcpInstData + 0x290;
    iVar3 = avrcpInstData;
    do {
      uVar6 = uVar4 & 0xff;
      if ((*(char *)(iVar3 + 0x19) != '\0') && (iVar2 = CsrBtBdAddrEq(iVar5,param_1), iVar2 != 0))
      goto LAB_0010c07e;
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0xac;
      iVar5 = iVar5 + 8;
    } while (uVar4 != 3);
  }
  uVar6 = 0xff;
LAB_0010c07e:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
