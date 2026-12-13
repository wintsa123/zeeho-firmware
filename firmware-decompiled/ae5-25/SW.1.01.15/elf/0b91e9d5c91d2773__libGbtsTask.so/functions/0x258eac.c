// 功能：功能未能确认；可见对 sdp_uint16_w 的调用。
// 名称：SDS_create_pdu_header
// 地址：0x258eac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SDS_create_pdu_header(undefined1 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  **(undefined1 **)(sdscb + 0x20) = param_1;
  sdp_uint16_w(*(undefined4 *)(sdscb + 0x20),1,*(undefined2 *)(sdscb + 0x28));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  sdp_uint16_w(*(undefined4 *)(sdscb + 0x20),3,param_2);
  return;
}
