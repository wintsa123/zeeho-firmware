// 功能：实现 WebRtcSpl_Resample32khzTo24khz：处理相关业务逻辑；包含循环遍历，读写参数对象字段，使用常量 0x2d1、0xefe、0x297c。
// 名称：WebRtcSpl_Resample32khzTo24khz
// 地址：0x29af4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_Resample32khzTo24khz(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;

  for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
    piVar1 = param_1 + 4;
    *param_2 = param_1[7] * 0x5a +
               param_1[6] * 0x2d1 +
               param_1[5] * -0xefe +
               *piVar1 * 0x297c +
               param_1[3] * 0x5f56 +
               param_1[2] * 0x982 + param_1[1] * -0x93a + *param_1 * 0x2ff + 0x4000;
    param_2[1] = param_1[8] * 0x182 +
                 param_1[7] * -0x17d +
                 param_1[6] * -0xa56 +
                 param_1[5] * 0x4a76 +
                 *piVar1 * 0x4a76 +
                 param_1[3] * -0xa56 + param_1[2] * -0x17d + param_1[1] * 0x182 + 0x4000;
    param_2[2] = param_1[9] * 0x2ff +
                 param_1[8] * -0x93a +
                 param_1[7] * 0x982 +
                 param_1[6] * 0x5f56 +
                 param_1[5] * 0x297c +
                 *piVar1 * -0xefe + param_1[3] * 0x2d1 + param_1[2] * 0x5a + 0x4000;
    param_1 = piVar1;
    param_2 = param_2 + 3;
  }
  return;
}
