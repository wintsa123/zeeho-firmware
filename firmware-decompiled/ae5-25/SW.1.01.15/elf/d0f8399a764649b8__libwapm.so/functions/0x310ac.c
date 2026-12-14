// 功能：实现 WebRtcAgc_SaturationCtrl：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x36bfffff、0x116、0x7eb8。
// 名称：WebRtcAgc_SaturationCtrl
// 地址：0x310ac
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcAgc_SaturationCtrl(int param_1,undefined1 *param_2,int param_3)

{
  int *piVar1;

  piVar1 = (int *)(param_3 + -4);
  do {
    piVar1 = piVar1 + 1;
    if (0x36bfffff < *piVar1) {
      *(short *)(param_1 + 0x116) = (short)(*piVar1 >> 0x14) + *(short *)(param_1 + 0x116);
    }
  } while ((int *)(param_3 + 0x24) != piVar1);
  if (25000 < *(short *)(param_1 + 0x116)) {
    *param_2 = 1;
    *(undefined2 *)(param_1 + 0x116) = 0;
  }
  *(short *)(param_1 + 0x116) = (short)(*(short *)(param_1 + 0x116) * 0x7eb8 >> 0xf);
  return;
}
