// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006ca10
// 地址：0x6ca10
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0006ca10(int param_1,uint param_2)

{
  if ((param_2 < 2) && (param_1 != 0)) {
    return param_1 + 0x30;
  }
  return 0;
}
