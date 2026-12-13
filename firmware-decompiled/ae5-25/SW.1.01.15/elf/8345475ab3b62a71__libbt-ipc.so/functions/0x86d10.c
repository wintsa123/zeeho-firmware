// 功能：功能未能确认；检查条件 param_1 < 0x147c。
// 名称：WebRtcAgc_ExpCurve
// 地址：0x86d10
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcAgc_ExpCurve(short, short*) */

void WebRtcAgc_ExpCurve(short param_1,short *param_2)

{
  short sVar1;

  if (param_1 < 0x147c) {
    if (param_1 < 0xa3e) {
      *param_2 = (ushort)(0x51f < param_1);
      return;
    }
    if (param_1 < 0xf5d) {
      sVar1 = 2;
    }
    else {
      sVar1 = 3;
    }
    *param_2 = sVar1;
    return;
  }
  if (param_1 < 0x1eb9) {
    if (param_1 < 0x199b) {
      sVar1 = 4;
    }
    else {
      sVar1 = 5;
    }
    *param_2 = sVar1;
    return;
  }
  if (param_1 < 0x2f5d) {
    sVar1 = 6;
  }
  else {
    sVar1 = 7;
  }
  *param_2 = sVar1;
  return;
}
