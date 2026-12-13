// 功能：功能未能确认；检查条件 param_2 < 5。
// 名称：rtw_pwctx_config
// 地址：0x68f24
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_pwctx_config(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  if (param_2 < 5) {
    *param_1 = param_2;
    param_1[1] = param_3;
    param_1[2] = param_4;
    param_1[4] = (uint)(&PTR_rtw_msleep_os_0011bfbc)[param_2];
    return 1;
  }
  return 0;
}
