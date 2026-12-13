// 功能：功能未能确认；可见对 QMessageLogger::warning 的调用。
// 名称：FUN_00012dd0
// 地址：0x12dd0
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

void FUN_00012dd0(int *param_1)

{
  char local_e4 [8];
  char *local_dc;
  char *local_d8;
  char *local_d4;
  char acStack_d0 [200];

  (**(code **)(*param_1 + 0xc))(param_1,local_e4 + 0x14);
  local_e4[0] = '\x01';
  local_e4[1] = '\0';
  local_e4[2] = '\0';
  local_e4[3] = '\0';
  local_e4[4] = 'r';
  local_e4[5] = '\0';
  local_e4[6] = '\0';
  local_e4[7] = '\0';
  local_dc = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qjpeghandler.cpp";
  local_d8 = "void my_output_message(j_common_ptr)";
  local_d4 = "default";
  QMessageLogger::warning(local_e4,&DAT_00014c9a,local_e4 + 0x14);
  return;
}
