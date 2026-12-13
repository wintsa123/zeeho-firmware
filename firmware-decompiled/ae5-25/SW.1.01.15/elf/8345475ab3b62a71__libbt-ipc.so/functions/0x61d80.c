// 功能：功能未能确认；可见对 de_get_normalized_uuid、sdp_record_contains_UUID128 的调用。
// 名称：sdp_traversal_match_pattern
// 地址：0x61d80
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
sdp_traversal_match_pattern
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  uchar auStack_20 [20];

  cVar1 = de_get_normalized_uuid(auStack_20,param_1);
  if ((cVar1 == '\0') ||
     (iVar2 = sdp_record_contains_UUID128((uchar *)*param_4,auStack_20), iVar2 == 0)) {
    param_4[1] = 0;
    return 1;
  }
  return 0;
}
