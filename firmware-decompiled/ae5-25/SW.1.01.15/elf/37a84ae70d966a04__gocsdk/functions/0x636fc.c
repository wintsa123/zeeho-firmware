// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_000636fc
// 地址：0x636fc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_000636fc(int param_1,uint param_2)

{
  if ((param_1 == 0) || (1 < param_2)) {
    return 0xffffffff;
  }
  *(uint *)(*(int *)(param_1 + 0xc) + 0x20) = param_2;
  return 0;
}
