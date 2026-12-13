// 功能：功能未能确认；根据 param_1 分派处理分支。
// 名称：dfb_input_event_type_name
// 地址：0x4f8d8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

char * dfb_input_event_type_name(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "UNKNOWN";
  case 1:
    return "KEYPRESS";
  case 2:
    return "KEYRELEASE";
  case 3:
    return "BUTTONPRESS";
  case 4:
    return "BUTTONRELEASE";
  case 5:
    return "AXISMOTION";
  default:
    return "<invalid>";
  }
}
