// 功能：功能未能确认；检查条件 param_1 == 0x1e。
// 名称：scsi_device_type
// 地址：0xc059b310
// 组件：Linux
// 反编译器：Ghidra 12.2

char * scsi_device_type(uint param_1)

{
  if (param_1 == 0x1e) {
    return "Well-known LUN   ";
  }
  if (param_1 == 0x1f) {
    return "No Device        ";
  }
  if (param_1 < 0x15) {
    return (&PTR_s_Direct_Access_c06eef44)[param_1];
  }
  return "Unknown          ";
}
