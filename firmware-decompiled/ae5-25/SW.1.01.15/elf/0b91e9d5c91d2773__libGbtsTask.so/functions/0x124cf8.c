// 功能：实现 hfp_regiter_cgmx：处理相关业务逻辑；调用 block。
// 名称：hfp_regiter_cgmx
// 地址：0x124cf8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00124d20) */

void hfp_regiter_cgmx(undefined4 param_1,undefined4 param_2)

{
  ap_send_cgmi = param_1;
  ap_send_cgmm = param_2;
  return;
}
