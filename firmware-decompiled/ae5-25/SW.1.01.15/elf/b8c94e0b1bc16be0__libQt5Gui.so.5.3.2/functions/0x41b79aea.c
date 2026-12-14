// 功能：实现 metric：处理相关业务逻辑；调用 QPaintDevice::metric、QMessageLogger::warning、QMessageLogger::debug，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，返回处理结果。
// 名称：metric
// 地址：0x41b79aea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintDevice::metric(QPaintDevice::PaintDeviceMetric) const */

undefined4 __thiscall QPaintDevice::metric(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34[0] = '\x01';
  local_34[1] = '\0';
  local_34[2] = '\0';
  local_34[3] = '\0';
  local_34[4] = 'Z';
  local_34[5] = '\0';
  local_34[6] = '\0';
  local_34[7] = '\0';
  local_2c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpaintdevice.cpp";
  local_28 = "virtual int QPaintDevice::metric(QPaintDevice::PaintDeviceMetric) const";
  local_24 = "default";
  QMessageLogger::warning(local_34,"QPaintDevice::metrics: Device has no metric information");
  if (param_2 - 7U < 2) {
    uVar1 = 0x48;
  }
  else if (param_2 == 5) {
    uVar1 = 0x100;
  }
  else if (param_2 == 0xb) {
    uVar1 = 1;
  }
  else {
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = 'e';
    local_34[5] = '\0';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_2c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpaintdevice.cpp"
    ;
    local_28 = "virtual int QPaintDevice::metric(QPaintDevice::PaintDeviceMetric) const";
    local_24 = "default";
    QMessageLogger::debug(local_34,"Unrecognised metric %d!",param_2);
    uVar1 = 0;
  }
  return uVar1;
}
