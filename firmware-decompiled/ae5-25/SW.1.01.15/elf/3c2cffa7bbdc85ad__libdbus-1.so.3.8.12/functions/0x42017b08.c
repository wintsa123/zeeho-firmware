// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_42017b08
// 地址：0x42017b08
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42017b08(int param_1,int *param_2)

{
  *param_2 = 0;
  if (*(int *)(param_1 + 0x1c) == 0) {
    return 0;
  }
  *param_2 = param_1 + 0x18;
  return 1;
}
