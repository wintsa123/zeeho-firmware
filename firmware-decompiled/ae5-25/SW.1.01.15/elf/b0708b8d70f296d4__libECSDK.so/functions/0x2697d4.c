// 功能：功能未能确认；可见调用方 std::__codecvt_utf16_base::do_length。
// 名称：FUN_002697d4
// 地址：0x2697d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_002697d4(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if ((int)(*param_2 << 0x1d) < 0) {
    iVar1 = FUN_002692e0(param_1,&DAT_002ed15c,param_3,*param_2 << 0x1d,param_4);
    if (iVar1 != 0) {
      *param_2 = *param_2 & 0xfffffffe;
      return;
    }
    iVar1 = FUN_002692e0(param_1,&DAT_002ed154);
    if (iVar1 != 0) {
      *param_2 = *param_2 | 1;
      return;
    }
  }
  return;
}
