// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "WPS: Reload configuration data"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009ee58
// 地址：0x9ee58
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0009ee58(int *param_1)

{
  int iVar1;

  FUN_000204c8(2,"WPS: Reload configuration data");
  if (((undefined4 *)*param_1 == (undefined4 *)0x0) ||
     (iVar1 = (**(code **)*param_1)(param_1), iVar1 < 0)) {
    FUN_000204c8(4,"WPS: Failed to reload the updated configuration");
    return;
  }
  return;
}
