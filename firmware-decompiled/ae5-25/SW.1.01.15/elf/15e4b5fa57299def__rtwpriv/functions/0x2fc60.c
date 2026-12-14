// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x40000000、0x7fffffff、0x80000000，返回处理结果。
// 名称：FUN_0002fc60
// 地址：0x2fc60
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0002fc60(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1;
  if ((uVar1 & 0x40000000) == 0) {
    uVar1 = uVar1 & 0x7fffffff;
  }
  else {
    uVar1 = uVar1 | 0x80000000;
  }
  return (int)param_1 + uVar1;
}
