// 功能：功能未能确认；可见对 WebRtcVad_InitCore 的调用。
// 名称：WebRtcVad_Init
// 地址：0x2a3d0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcVad_Init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;

  if (param_1 == 0) {
    iVar2 = -1;
  }
  else {
    sVar1 = WebRtcVad_InitCore(param_1,0,param_3,param_4,param_4);
    iVar2 = (int)sVar1;
  }
  return iVar2;
}
