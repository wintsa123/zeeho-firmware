// 功能：实现 WebRtcSpl_ReverseOrderMultArrayElements：处理相关业务逻辑；包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_ReverseOrderMultArrayElements
// 地址：0x27ff8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_ReverseOrderMultArrayElements
               (int param_1,int param_2,short *param_3,int param_4,short param_5)

{
  int iVar1;

  for (iVar1 = 0; iVar1 < param_4; iVar1 = iVar1 + 1) {
    *(short *)(param_1 + iVar1 * 2) =
         (short)((int)*(short *)(param_2 + iVar1 * 2) * (int)*param_3 >> ((int)param_5 & 0xffU));
    param_3 = param_3 + -1;
  }
  return;
}
