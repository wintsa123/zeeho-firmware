// 功能：实现 hfp_get_audio_connection_by_sco_handle：解析输入并执行相应处理流程；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "hf stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：hfp_get_audio_connection_by_sco_handle
// 地址：0x1254b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfp_get_audio_connection_by_sco_handle(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  uVar2 = 0;
  iVar3 = hfAppInstData;
  if (hfAppInstData == 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"hf stack not start");
    }
  }
  else {
    do {
      if ((*(ushort *)(iVar3 + 0x20) == param_1) && (*(char *)(iVar3 + 0x10) != '\0')) {
        uVar2 = uVar2 & 0xff;
        goto LAB_001254dc;
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x3b0;
    } while (uVar2 != 3);
  }
  uVar2 = 0xff;
LAB_001254dc:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
