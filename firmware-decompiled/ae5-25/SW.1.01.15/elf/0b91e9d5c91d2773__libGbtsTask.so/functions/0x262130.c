// 功能：实现 LYM_ULP_Store_Local_Supported_Features：设置、写入或发送数据；调用 block，根据条件分支处理。
// 名称：LYM_ULP_Store_Local_Supported_Features
// 地址：0x262130
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00262178) */

void LYM_ULP_Store_Local_Supported_Features(byte *param_1)

{
  byte bVar1;

  LYMCB._26_2_ = LYMCB._26_2_ & 0xddff;
  bVar1 = *param_1;
  if ((bVar1 & 1) != 0) {
    LYMCB._26_2_ = LYMCB._26_2_ | 0x200;
    bVar1 = *param_1;
  }
  if ((int)((uint)bVar1 << 0x1e) < 0) {
    LYMCB._26_2_ = LYMCB._26_2_ | 0x2000;
  }
  return;
}
