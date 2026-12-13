// 功能：功能未能确认；可见对 _dpk_lut_sram_read_8733b 的调用。
// 名称：_dpk_check_fail_8733b
// 地址：0x10a866
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool _dpk_check_fail_8733b(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;

  if (param_2 != 0) {
    return false;
  }
  iVar1 = _dpk_lut_sram_read_8733b(param_1,param_3,param_3,param_4,param_4);
  if (iVar1 != 0) {
    *(ushort *)(param_1 + 0x5dd2) = (ushort)(1 << (param_3 & 0xff)) | *(ushort *)(param_1 + 0x5dd2);
  }
  return iVar1 != 0;
}
