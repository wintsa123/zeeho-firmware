// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1e8，返回处理结果。
// 名称：FUN_419249e4
// 地址：0x419249e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_419249e4(int param_1,uint param_2,int param_3)

{
  if ((param_3 == 0) || ((param_2 & *(uint *)(param_1 + 0x1e8)) != 0x10)) {
    return false;
  }
  return *(ushort *)(param_3 + 8) - 2 < 5;
}
