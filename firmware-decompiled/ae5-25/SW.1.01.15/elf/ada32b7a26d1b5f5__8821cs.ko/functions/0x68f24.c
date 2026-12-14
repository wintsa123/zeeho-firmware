// 功能：实现 rtw_pwctx_config：处理相关业务逻辑；操作全局量 PTR_rtw_msleep_os_0011bfbc，根据条件分支处理，读写参数对象字段，返回处理结果。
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
