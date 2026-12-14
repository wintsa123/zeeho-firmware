// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00009138，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0000e9a0
// 地址：0xe9a0
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0000e9a0(uint *param_1,int param_2)

{
  undefined4 *puVar1;

  if ((param_1 == (uint *)0x0) || (0x1f < param_2 - 1U)) {
    puVar1 = (undefined4 *)FUN_00009138();
    *puVar1 = 0x16;
    return 0xffffffff;
  }
  *param_1 = *param_1 & ~(1 << (param_2 - 1U & 0x1f));
  return 0;
}
