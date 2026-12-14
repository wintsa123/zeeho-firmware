// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2d1、0x1e1、0x1e31a。
// 名称：FUN_ram_02d8e956
// 地址：0x2d8e956
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8e956(int param_1,int param_2)

{
  bool bVar1;
  int unaff_gp;

  if ((param_1 < 0x2d1) && (param_2 < 0x1e1)) {
    bVar1 = param_2 - 0xf1U < 0x30;
  }
  else {
    bVar1 = true;
  }
  *(bool *)(unaff_gp + -0x1e31a) = bVar1;
  return;
}
