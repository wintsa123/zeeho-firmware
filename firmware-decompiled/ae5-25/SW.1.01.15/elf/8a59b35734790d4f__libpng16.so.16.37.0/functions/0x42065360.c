// 功能：实现 png_set_sRGB_gAMA_and_cHRM：设置、写入或发送数据；调用 FUN_42056d84、FUN_42055688，根据条件分支处理，读写参数对象字段。
// 名称：png_set_sRGB_gAMA_and_cHRM
// 地址：0x42065360
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_sRGB_gAMA_and_cHRM(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  iVar1 = FUN_42056d84(param_1,param_2 + 0x28);
  if (iVar1 != 0) {
    *(ushort *)(param_2 + 0x72) = *(ushort *)(param_2 + 0x72) | 0x18;
  }
  FUN_42055688(param_1,param_2,extraout_r2,param_4);
  return;
}
