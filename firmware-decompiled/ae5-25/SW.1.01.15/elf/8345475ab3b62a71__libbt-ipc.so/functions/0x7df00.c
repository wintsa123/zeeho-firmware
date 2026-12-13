// 功能：功能未能确认；可见对 OI_CODEC_SBC_DecodeFrame 的调用。
// 名称：lib_sbc_decode_frame
// 地址：0x7df00
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int lib_sbc_decode_frame
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  undefined4 local_1c [2];
  undefined4 local_14 [2];

  if ((short)DAT_00179d5c == 0) {
    iVar2 = -1;
  }
  else {
    local_1c[0] = param_1;
    local_14[0] = param_2;
    sVar1 = OI_CODEC_SBC_DecodeFrame(DAT_00179d64,local_1c,local_14,param_3,param_4);
    iVar2 = (int)sVar1;
  }
  return iVar2;
}
