// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00062162
// 地址：0x62162
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00062162(void *param_1)

{
  char *pcVar1;

  pcVar1 = *(char **)((int)param_1 + 0x10);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "N/A";
  }
  FUN_000204c8(2,
               "HS20: Free stored icon from %02x:%02x:%02x:%02x:%02x:%02x dialog_token=%u file_name=%s image_len=%u"
               ,*(undefined1 *)((int)param_1 + 8),*(undefined1 *)((int)param_1 + 9),
               *(undefined1 *)((int)param_1 + 10),*(undefined1 *)((int)param_1 + 0xb),
               *(undefined1 *)((int)param_1 + 0xc),*(undefined1 *)((int)param_1 + 0xd),
               *(undefined1 *)((int)param_1 + 0xe),pcVar1,*(undefined4 *)((int)param_1 + 0x18));
  free(*(void **)((int)param_1 + 0x10));
  free(*(void **)((int)param_1 + 0x14));
  free(param_1);
  return;
}
