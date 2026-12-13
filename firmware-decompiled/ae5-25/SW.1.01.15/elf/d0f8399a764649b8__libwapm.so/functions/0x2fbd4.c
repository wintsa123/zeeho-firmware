// 功能：功能未能确认。
// 名称：WebRtcAecm_AsymFilt
// 地址：0x2fbd4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcAecm_AsymFilt(int param_1,int param_2,uint param_3,uint param_4)

{
  short sVar1;

  if ((param_1 + 0x7fffU & 0xffff) < 0xfffe) {
    if (param_2 < param_1) {
      sVar1 = -(short)(param_1 - param_2 >> (param_4 & 0xff));
    }
    else {
      sVar1 = (short)(param_2 - param_1 >> (param_3 & 0xff));
    }
    param_2 = (int)(short)((short)param_1 + sVar1);
  }
  return param_2;
}
