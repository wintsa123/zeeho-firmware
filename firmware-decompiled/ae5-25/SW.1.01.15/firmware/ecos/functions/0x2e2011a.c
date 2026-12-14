// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x29c、0x1fff、0xffffffff，返回处理结果。
// 名称：FUN_ram_02e2011a
// 地址：0x2e2011a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e2011a(int param_1,short *param_2)

{
  short sVar1;

  sVar1 = *(short *)(*(int *)(param_1 + 0x29c) + 0x5c);
  if ((sVar1 == -1) || (sVar1 == 0x1fff)) {
    return 0xffffffff;
  }
  *param_2 = sVar1;
  return 0;
}
