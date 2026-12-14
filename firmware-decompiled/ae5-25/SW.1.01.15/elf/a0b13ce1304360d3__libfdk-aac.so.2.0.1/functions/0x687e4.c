// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffc1a、0x15b1、0x8b0，返回处理结果。
// 名称：FUN_000687e4
// 地址：0x687e4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000687e4(int param_1,uint *param_2)

{
  if (param_1 == 0) {
    return 0xfffffc1a;
  }
  *param_2 = (uint)*(byte *)((uint)*(byte *)(param_1 + 0x15b1) * 0xc0 + param_1 + 0x8b0);
  return 0;
}
