// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_0007349a
// 地址：0x7349a
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007349a(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(param_2 + 0x38);
}
