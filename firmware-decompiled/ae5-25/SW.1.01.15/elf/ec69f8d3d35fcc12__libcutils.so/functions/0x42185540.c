// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：property_get_int64
// 地址：0x42185540
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

undefined4 property_get_int64(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    param_3 = FUN_4218544c(param_1,param_4,0,0x80000000,0xffffffff,0x7fffffff,param_3,param_4);
  }
  return param_3;
}
