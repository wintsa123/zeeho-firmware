// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000a4b6c
// 地址：0xa4b6c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000a4b6c(uint param_1,int param_2)

{
  int iVar1;

  if (((int)param_1 < 0) && (iVar1 = 1 << (0x1fU - param_2 & 0xff), (iVar1 - 1U & param_1) != 0)) {
    param_1 = param_1 + iVar1;
  }
  return (int)param_1 >> (0x1fU - param_2 & 0xff);
}
