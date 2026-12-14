// 功能：实现 WebRtcVad_Allpass：处理相关业务逻辑；包含循环遍历，读写参数对象字段，使用常量 0x4000。
// 名称：WebRtcVad_Allpass
// 地址：0x2ad36
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcVad_Allpass(int param_1,int param_2,int param_3,short *param_4,int param_5)

{
  int iVar1;
  int iVar2;

  iVar1 = (int)*param_4 << 0x10;
  for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
    iVar1 = (int)(short)param_2 * (int)*(short *)(param_1 + iVar2 * 4) + iVar1;
    *(short *)(param_5 + iVar2 * 2) = (short)((uint)iVar1 >> 0x10);
    iVar1 = (*(short *)(param_1 + iVar2 * 4) * 0x4000 - param_2 * (iVar1 >> 0x10)) * 2;
  }
  *param_4 = (short)((uint)iVar1 >> 0x10);
  return;
}
