// 功能：功能未能确认；可见对 mmiocpy 的调用。
// 名称：onfi_init_data_interface
// 地址：0xc05b2c68
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 onfi_init_data_interface(undefined4 param_1,void *param_2,int param_3,uint param_4)

{
  if ((param_3 == 0) && (param_4 < 6)) {
    mmiocpy(param_2,&DAT_c06efc60 + param_4 * 0x98,0x98);
    return 0;
  }
  return 0xffffffea;
}
