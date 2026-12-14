// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41577040，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4157671a
// 地址：0x4157671a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

ushort FUN_4157671a(int param_1)

{
  if (-1 < *(int *)(param_1 + 0x28) << 0xf) {
    FUN_41577040(param_1 + 0x10,param_1 + 0x28,0x10000);
  }
  return *(ushort *)(param_1 + 0x2e) & 1;
}
