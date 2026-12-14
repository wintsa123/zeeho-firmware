// 功能：实现 WebRtcSpl_DivW32W16ResW16：处理相关业务逻辑；调用 FUN_000439a8，根据条件分支处理，返回处理结果。
// 名称：WebRtcSpl_DivW32W16ResW16
// 地址：0x27b5e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcSpl_DivW32W16ResW16(undefined4 param_1,int param_2)

{
  short sVar1;
  int iVar2;

  if (param_2 == 0) {
    iVar2 = 0x7fff;
  }
  else {
    sVar1 = FUN_000439a8();
    iVar2 = (int)sVar1;
  }
  return iVar2;
}
