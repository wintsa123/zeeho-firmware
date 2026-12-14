// 功能：实现 avrcp_check_a2dp_is_connected_delay：检查条件或比较数据并返回判断结果；调用 ap_is_log_enable、get_log_level、__android_log_print、a2dp_get_connection、avrcp_disconnect，使用字符串 "%s avrcp stack not start"，并访问全局量 LAB_000dff8c，根据条件分支处理。
// 名称：avrcp_check_a2dp_is_connected_delay
// 地址：0x1103a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void avrcp_check_a2dp_is_connected_delay(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;

  pcVar4 = __stack_chk_guard;
  iVar5 = avrcpInstData;
  if (avrcpInstData == 0) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      if (pcVar4 == __stack_chk_guard) {
        uVar1 = 6;
        pcVar2 = "%s avrcp stack not start";
        pcVar4 = "avrcp_check_a2dp_is_connected_delay";
LAB_000dff8c:
        __android_log_print(uVar1,&DAT_002fd634,pcVar2,pcVar4);
        return;
      }
      goto LAB_0011047c;
    }
  }
  else {
    iVar3 = param_1 * 0xac + avrcpInstData;
    *(undefined4 *)(iVar3 + 0xbc) = 0;
    if (1 < *(byte *)(iVar3 + 0x19)) {
      iVar5 = iVar5 + (param_1 + 0x52) * 8;
      iVar3 = a2dp_get_connection(iVar5);
      if (iVar3 == 0xff) {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          __android_log_print(6,&DAT_002fd634,
                              "only avrcp is connected,but a2dp not connected,so disconnect avrcp");
        }
        if (pcVar4 == __stack_chk_guard) {
          avrcp_disconnect(iVar5);
          return;
        }
        goto LAB_0011047c;
      }
      iVar5 = ap_is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
        if (pcVar4 == __stack_chk_guard) {
          uVar1 = 4;
          pcVar2 = "this a2dp is already connected";
          pcVar4 = __stack_chk_guard;
          goto LAB_000dff8c;
        }
        goto LAB_0011047c;
      }
    }
  }
  if (pcVar4 == __stack_chk_guard) {
    return;
  }
LAB_0011047c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
