// 功能：功能未能确认；可见对 de_get_element_type、de_get_size_type 的调用。
// 名称：de_get_data_size
// 地址：0x61484
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint de_get_data_size(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r2;

  iVar1 = de_get_element_type();
  uVar2 = de_get_size_type(param_1);
  if (uVar2 == 6) {
    uVar2 = big_endian_read_16(param_1,1,extraout_r2,param_4);
    return uVar2;
  }
  if (uVar2 == 7) {
    uVar2 = big_endian_read_32(param_1,1,extraout_r2,param_4);
    return uVar2;
  }
  if (uVar2 == 5) {
    uVar2 = (uint)*(byte *)(param_1 + 1);
  }
  else {
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = 1 << (uVar2 & 0xff);
  }
  return uVar2;
}
