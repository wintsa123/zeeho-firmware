// 功能：实现 WebRtcSpl_ScaleAndAddVectorsWithRound：设置、写入或发送数据；包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_ScaleAndAddVectorsWithRound
// 地址：0x27fb8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_ScaleAndAddVectorsWithRound
               (int param_1,short param_2,int param_3,short param_4,short param_5,int param_6,
               short param_7)

{
  int iVar1;

  for (iVar1 = 0; iVar1 < param_7; iVar1 = iVar1 + 1) {
    *(short *)(param_6 + iVar1 * 2) =
         (short)((int)*(short *)(param_1 + iVar1 * 2) * (int)param_2 +
                 (int)*(short *)(param_3 + iVar1 * 2) * (int)param_4 +
                 (((1 << ((int)param_5 & 0xffU)) << 0x10) >> 0x11) >> ((int)param_5 & 0xffU));
  }
  return;
}
