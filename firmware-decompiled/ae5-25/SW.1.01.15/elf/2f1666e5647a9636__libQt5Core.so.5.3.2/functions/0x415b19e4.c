// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415b19e4
// 地址：0x415b19e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415b19e4(undefined4 *param_1)

{
  if ((int)((uint)*(byte *)((int)param_1 + 0xb) << 0x19) < 0) {
    param_1 = *(undefined4 **)*param_1;
  }
  return (int)param_1;
}
