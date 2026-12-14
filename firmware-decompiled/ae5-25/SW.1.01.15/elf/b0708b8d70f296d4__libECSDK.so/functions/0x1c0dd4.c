// 功能：实现 BN_set_params：设置、写入或发送数据；操作全局量 DAT_0037276c、DAT_00372770，根据条件分支处理。
// 名称：BN_set_params
// 地址：0x1c0dd4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void BN_set_params(int mul,int high,int low,int mont)

{
  if (-1 < mul) {
    if (0x1e < mul) {
      mul = 0x1f;
    }
    DAT_0037276c = mul;
  }
  if (-1 < high) {
    if (0x1e < high) {
      high = 0x1f;
    }
    DAT_00372770 = high;
  }
  if (-1 < low) {
    if (0x1e < low) {
      low = 0x1f;
    }
    DAT_00372774 = low;
  }
  if (-1 < mont) {
    if (0x1e < mont) {
      mont = 0x1f;
    }
    DAT_00372778 = mont;
  }
  return;
}
