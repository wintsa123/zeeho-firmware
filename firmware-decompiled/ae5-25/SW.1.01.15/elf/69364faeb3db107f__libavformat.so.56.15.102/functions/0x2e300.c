// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002e300
// 地址：0x2e300
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0002e300(int param_1,int param_2,undefined4 param_3)

{
  *(int *)(param_1 + 0x48) = param_2;
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x40) = param_3;
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0xc);
  }
  return;
}
