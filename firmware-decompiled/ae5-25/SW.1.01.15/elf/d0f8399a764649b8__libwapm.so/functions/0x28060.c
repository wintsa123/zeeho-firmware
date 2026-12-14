// 功能：实现 WebRtcSpl_AddAffineVectorToVector：设置、写入或发送数据；包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_AddAffineVectorToVector
// 地址：0x28060
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_AddAffineVectorToVector
               (int param_1,int param_2,short param_3,int param_4,short param_5,int param_6)

{
  int iVar1;

  for (iVar1 = 0; iVar1 < param_6; iVar1 = iVar1 + 1) {
    *(short *)(param_1 + iVar1 * 2) =
         (short)((int)*(short *)(param_2 + iVar1 * 2) * (int)param_3 + param_4 >>
                ((int)param_5 & 0xffU)) + *(short *)(param_1 + iVar1 * 2);
  }
  return;
}
