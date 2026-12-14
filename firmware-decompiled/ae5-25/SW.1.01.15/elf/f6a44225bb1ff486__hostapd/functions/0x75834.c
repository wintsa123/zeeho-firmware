// 功能：内部函数：作为内部辅助例程执行数据处理；调用 EC_POINT_new，根据条件分支处理。
// 名称：FUN_00075834
// 地址：0x75834
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00075834(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  EC_POINT_new((EC_GROUP *)*param_1);
  return;
}
