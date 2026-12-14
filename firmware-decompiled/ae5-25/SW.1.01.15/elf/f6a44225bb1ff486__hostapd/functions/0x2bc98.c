// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002bc98
// 地址：0x2bc98
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0002bc98(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;

  if (param_1 != 0) {
    puVar1 = (undefined4 *)(param_1 + 0xe0);
    param_1 = param_1 + 0x9e;
    *param_2 = *puVar1;
  }
  return param_1;
}
